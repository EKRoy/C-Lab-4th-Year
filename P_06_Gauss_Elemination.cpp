#include <bits/stdc++.h>
using namespace std;
int main()
{
    cout << fixed << setprecision(3);
    int n;
    cout << "Enter the value of n : ";
    cin >> n;
    double a[n][n + 1], x[n];
    cout << "Enter the elements of the augmented matrix row-wise:" << endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= n; j++)
        {
            cin >> a[i][j];
        }
    }
    for (int i = 0; i < n; i++)
    {
        int max_row = i;

        for (int k = i + 1; k < n; k++)
        {
            if (fabs(a[k][i]) > fabs(a[max_row][i]))
                max_row = k;
        }

        if (fabs(a[max_row][i]) < 1e-12)
        {
            cout << "\nThe system is inconsistent\n";
            return 0;
        }

        for (int j = 0; j < n + 1; j++)
        {
            swap(a[i][j], a[max_row][j]);
        }

        for (int k = i + 1; k < n; k++)
        {
            double factor = a[k][i] / a[i][i];

            for (int j = i; j <= n; j++)
            {
                a[k][j] -= factor * a[i][j];
            }
        }
    }

    cout << "Matrix after Gauss Elimination:" << endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= n; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    for (int i = n - 1; i >= 0; i--)
    {
        if (fabs(a[i][i]) < 1e-12)
        {
            cout << "The system is inconsistent" << endl;
            return 0;
        }

        x[i] = a[i][n];

        for (int j = i + 1; j < n; j++)
        {
            x[i] -= a[i][j] * x[j];
        }

        x[i] /= a[i][i];
    }
    cout << "The values of the variables are:" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "x" << i + 1 << " = " << x[i] << endl;
    }
    return 0;
}
