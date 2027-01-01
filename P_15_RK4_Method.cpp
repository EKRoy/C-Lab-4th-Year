/* Program Title:
 Solution of First Order Ordinary Differential Equation
 using Euler's Method */
/*
Function defining the given differential equation
dy/dx = y - x
*/
#include <bits/stdc++.h>
using namespace std;
double f(double x, double y)
{
    return y - x;
}
int main()
{
    double x0, y0, x_final, h;
    cout << "Enter the initial value of x and y and h: " << endl;
    cin >> x0 >> y0 >> h;

    cout << "Enter the value of final x: " << endl;
    cin >> x_final;

    int n = ceil((x_final - x0) / h);
    double x[n + 1], y[n + 1];
    x[0] = x0;
    y[0] = y0;

    for (int i = 0; i < n; i++)
    {
        double k1 = h * f(x[i], y[i]);
        double k2 = h * f(x[i] + h / 2.0, y[i] + k1 / 2.0);
        double k3 = h * f(x[i] + h / 2.0, y[i] + k2 / 2.0);
        double k4 = h * f(x[i] + h, y[i] + k3);
        y[i + 1] = y[i] + (k1 + 2 * k2 + 2 * k3 + k4) / 6.0;
        x[i + 1] = x[i] + h;
    }

    cout << "The Approximate of y is: " << y[n] << endl;
    double xn;
    cout << "Enter the x of percentange error" << endl;
    cin >> xn;
    double exact = 1 + xn + exp(xn);

    double pcerr = fabs((exact - y[n]) / exact) * 100;
    cout << "Percentage error is: " << pcerr << " %." << endl;
    return 0;
}
