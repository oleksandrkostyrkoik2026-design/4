#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
 
int main()
{
    double xp, xk, dx, x, eps;         
    double a;                       
    double R;                       
    double S;                       
    int n;                          
    const double PI = acos(-1.0);
 
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;
 
    cout << fixed;
    cout << "-----------------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |" << setw(11) << "atan(x)" << " |"
        << setw(11) << "S" << " |" << setw(8) << "n" << " |" << endl;
    cout << "-----------------------------------------------------" << endl;
 
    x = xp;
    while (x <= xk + 1e-9)
    {
        cout << "|" << setw(7) << setprecision(2) << x << " |";
        if (x > 1)
        {
            // перший доданок (n = 0): a0 = -1 / x
            a = -1 / x;
            S = a;
            n = 1;
            do
            {
                // a(n) = a(n-1) * R, R = -(2n-1) / ((2n+1) * x^2)
                R = -(2.0 * n - 1) / ((2.0 * n + 1) * x * x);
                a *= R;
                S += a;
                n++;
            } while (fabs(a) >= eps);
 
            S += PI / 2;            // arctg x = pi/2 + сума ряду
            cout << setw(11) << setprecision(6) << atan(x) << " |"
                << setw(11) << setprecision(6) << S << " |"
                << setw(8) << n << " |" << endl;
        }
        else
            cout << setw(11) << "out" << " |" << setw(11) << "out" << " |"
            << setw(8) << "out" << " |" << endl;
 
        x += dx;
    }
    cout << "-----------------------------------------------------" << endl;
    return 0;
}
