/*
 Program Title:
 Numerical Integration using Simpson's 1/3 Rule
*/
#include <bits/stdc++.h>
using namespace std;
int main()
{
    double a, b;
    cout << "Enter the lower and upper limits " << endl;
    cin >> a >> b;
    int n;
    cout << "Enter the value of n: " << endl;
    cin >> n;
    if (n % 2 != 0)
    {
        cout << "The number of divisions must be even for this method.";
        return 0;
    }
    double h = (b - a) / n;
    double y[n + 1];
    for (int i = 0; i <= n; i++)
    {
        double xi = a + i * h;
        y[i]=1.0/(1+xi);
    }

    double sum = y[0] + y[n];

    for (int i = 1; i < n; i++)
    {
        if (i % 2 == 0)
            sum = sum + 2 * y[i];
        else
            sum = sum + 4 * y[i];
    }

    double ans = sum * (h / 3.0);
    cout << " the integral is: " << ans << endl;
    double exact = log(1.0 + b) - log(1.0 + a);
    double pcerr = fabs((exact - ans) / exact) * 100;
    cout << "Percentage error: " << pcerr << " %" << endl;
}
