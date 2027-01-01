/* Program Title:
 Solution of First Order Ordinary Differential Equation
 using Euler's Method */
/*
Function defining the given differential equation
dy/dx = y - x
*/
#include <bits/stdc++.h>
using namespace std;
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
        x[i + 1] = x[i] + h;
        double predetor = y[i] + h * (y[i] - x[i]);
        y[i + 1] = y[i] + (h / 2.0) * ((y[i] - x[i]) + (predetor - x[i + 1]));
    }

    cout << "The Approximate of y is: " << y[n] << endl;

    double exact = 1 + x_final + exp(x_final);

    double pcerr = fabs((exact - y[n]) / exact) * 100;
    cout << "Percentage error is: " << pcerr << " %." << endl;
    return 0;
}
