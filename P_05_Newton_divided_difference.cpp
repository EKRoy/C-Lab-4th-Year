/*Program Title:
 Newton's Divided Difference Interpolation
*/
#include <bits/stdc++.h>
using namespace std;
int main()
{
    cout << fixed << setprecision(6);
    int n;
    cout << "Enter the value of n:" << endl;
    cin >> n;
    double x[n], y[n][n];

    cout << "Enter the values of x,y:" << endl;
    for (int i = 0; i < n; i++)
        cin >> x[i] >> y[i][0];

    for (int j = 1; j < n; j++)
    {
        for (int i = 0; i < n - j; i++)
        {
            y[i][j] = (y[i + 1][j - 1] - y[i][j - 1]) / (x[i + j] - x[i]);
        }
    }

    cout << "The divided difference table is :" << endl;
    cout << "x" << "\t\t" << "y" << "\t\t";
    for (int i = 1; i < n; i++)
    {
        cout << "d" << i << "y" << "\t\t";
    }
    for (int i = 0; i < n; i++)
    {
        cout << x[i] << "\t";
        for (int j = 0; j < n - i; j++)
        {
            cout << y[i][j] << "\t";
        }
        cout << endl;
    }

    double xn, sum = y[0][0], temp = 1;
    cout << "Enter the value of x at which y is to be calculated:" << endl;
    cin >> xn;

    if (xn >= x[0] && xn <= x[n - 1])
        cout << "This is an INTERPOLATION point." << endl;
    else
        cout << "This is an EXTRAPOLATION point." << endl;

    for (int j = 1; j < n; j++)
    {
        temp = temp * (xn - x[j - 1]);
        sum = sum + temp * y[0][j];
    }

    cout << "The value of y :" << sum << endl;

    double exact;
    cout << "Enter the exact value:" << endl;
    cin >> exact;

    double pcerr = fabs((exact - sum) / exact) * 100;
    cout << "\nPercentage error: " << pcerr << " %\n";

    return 0;
}
