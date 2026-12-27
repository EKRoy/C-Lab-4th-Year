// Program Title:
// Numerical Integration using Trapezoidal Rule for ∫(1.5 to 3) x^2 dx
#include <bits/stdc++.h>
using namespace std;

double f(double x)
{
    return x * x;
}
int main()
{
    double a, b;
    cout << "Enter the lower and upper limits of the integral:" << endl;
    cin >> a >> b;
    int n;
    cout << "Enter the value of n :" << endl;
    cin >> n;
    double h = (b - a) / n;
    double y[n + 1];
    for (int i = 0; i < n + 1; i++)
    {
        double xi = a + i * h;
        y[i] = f(xi);
    }
    double sum = y[0] + y[n];
    for (int i = 1; i < n; i++)
    {
        sum = sum + 2 * y[i];
    }
    double ans = (h / 2.0) * sum;
    cout << "The integral is: " << ans << endl;
    double exact = (pow(b, 3) - pow(a, 3)) / 3.0;
    // double exact;
    // cout<<"Enter the exact value:"<<endl;
    // cin>>exact;
    double pcerr = fabs((exact - ans) / exact) * 100;
    cout << "Percentage error: " << pcerr << " %" << endl;

    return 0;
}
