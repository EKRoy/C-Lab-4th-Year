/* Program Title:
 Curve Fitting of the form y = a + bx + cx^2 + dx^3
 using Least Squares Method (solving normal equations) */
#include <bits/stdc++.h>
using namespace std;
int main()
{
    cout << fixed << setprecision(5);
    int N;
    cout << "Enter the number of data points: " << endl;
    cin >> N;
    double x[N], y[N];
    cout << "Enter the x and y values:" << endl;
    for (int i = 0; i < N; i++)
    {
        cin >> x[i] >> y[i];
    }
    int degree;
    cout << "Enter the degree: " << endl;
    cin >> degree;
    int n = degree + 1;
    double a[n], X[2 * n - 1] = {0};
    double B[n][n + 1];

    for (int i = 0; i < 2 * n - 1; i++)
    {
        for (int j = 0; j < N; j++)
        {
            X[i] += pow(x[j], i);
        }
    }

    // Construct Augmented Matrix B
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            B[i][j] = X[i + j];
        }
    }
    // assign to last column
    for (int i = 0; i < n; i++)
    {
        double sum=0;
        for (int k = 0; k < N; k++)
        {
           sum += pow(x[k], i) * y[k];
        }
        B[i][n]=sum;
    }

    // Gaussian Elimination with dynamic Partial Pivoting
    for (int i = 0; i < n; i++)
    {
        int maxRow = i;
        for (int k = i + 1; k < n; k++)
        {
            if (fabs(B[k][i]) > fabs(B[maxRow][i]))
            {
                maxRow = k;
            }
        }
        if (fabs(B[maxRow][i]) < 1e-12)
        {
            cout << "\nThe system is inconsistent\n";
            return 0;
        }
        for (int j = 0; j <= n; j++)
        {
            swap(B[i][j], B[maxRow][j]);
        }

        for (int k = i + 1; k < n; k++)
        {
            double t = B[k][i] / B[i][i];
            for (int j = i; j <= n; j++)
            {
                B[k][j] -= t * B[i][j];
            }
        }
    }
    // Back Substitution
    for (int i = n - 1; i >= 0; i--)
    {
        a[i] = B[i][n];
        for (int j = i + 1; j < n; j++)
        {
            a[i] -= B[i][j] * a[j];
        }
        a[i] /= B[i][i];
    }

    for (int i = 0; i < n; i++)
    {
        cout << "a" << i << " = " << a[i] << endl;
    }
    return 0;
}
