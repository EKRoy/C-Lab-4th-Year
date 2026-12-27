/* Program Title:
Numerical Integration using Simpson's 3/8 Rule for ∫(0 to 1) dx/(1+x^2)
*/
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    double a, b;
    cout << "Enter the lower and upper limit :" << endl;
    cin >> a >> b;
    cout << "Enter the value of n:" << endl;
    cin >> n;
    if (n % 3 != 0)
    {
        cout << "The number of divisions must be a multiple of 3 for this method." << endl;
        return 0;
    }
    double h = (b - a) / n;
    double y[n + 1];
    for (int i = 0; i <= n; i++)
    {
        double xi = a + i * h;
        y[i]=1.0/(1+xi*xi);
    }
    double sum = y[0] + y[n];
    for (int i = 1; i < n; i++)
    {
        if (i % 3 == 0)
            sum += 2 * y[i];
        else
            sum += 3 * y[i];
    }
    double ans = (3 * h * sum) / 8.0;
    cout << "The integral is: " << ans << endl;
    double exact = atan(b) - atan(a);
    double pcerr = fabs((exact - ans) / exact) * 100;
    cout << "Percentage error is " << pcerr << " %" << endl;

    return 0;
}
