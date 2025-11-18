#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main()
{
    const double PI = 3.141592653589793;

    double xp = PI / 5;
    double xk = 9 * PI / 5;
    int n = 40;
    double h = (xk - xp) / 10;

    cout << setw(15) << "x"
        << setw(15) << "y(x)"
        << setw(15) << "S" << endl;

    for (double x = xp; x <= xk + h / 2; x += h)
    {
        double y = -log(fabs(2 * sin(x / 2)));

        double S = 0.0;
        for (int i = 1; i <= n; i++)
        {
            S += cos(i * x) / i;
        }

        cout << fixed << setprecision(6)
            << setw(15) << x
            << setw(15) << y
            << setw(15) << S
            << endl;
    }

    return 0;
}
