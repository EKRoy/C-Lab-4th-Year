/*
 Program Title:
 Interpolation using Newton’s Backward Difference Formula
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
    cout << "Enter the values of x , y:" << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> x[i] >> y[i][0];
    }

    for (int j = 1; j < n; j++)
    {
        for (int i = n - 1; i >= j; i--)
        {
            y[i][j] = y[i][j - 1] - y[i - 1][j - 1];
        }
    }

    cout << "The backward difference table is as follows:" << endl;
    cout<<"x"<<"\t\t"<<"y"<<"\t\t";
    for (int i = 1; i < n; i++)
        cout << "d" << i << "y\t\t";
    cout << endl;

    for (int i = 0; i < n; i++)
    {
        cout << x[i] << "\t";
        for (int j = 0; j <= i; j++)
        {
            cout << y[i][j] << "\t";
        }
        cout << endl;
    }
    double xn, h, p, ans = y[n - 1][0], temp = 1;
    cout << "Enter the value of x :" << endl;
    cin >> xn;

    h = x[1] - x[0];
    p = (xn - x[n - 1]) / h;

    for (int j = 1; j < n; j++)
    {
        temp = temp * (p + (j - 1)) / j;
        ans = ans + temp * y[n - 1][j];
    }

    cout << "\nThe value of y is: " << ans << endl;

    return 0;
}
