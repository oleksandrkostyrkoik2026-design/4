#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
 
int main()
{
    double x, xp, xk, dx;           
    double a, b, c, F;              
    bool ok;                        
 
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
 
    cout << fixed;
    cout << "-----------------------" << endl;
    cout << "|" << setw(7) << "x" << " |" << setw(11) << "F" << " |" << endl;
    cout << "-----------------------" << endl;
 
    x = xp;
    while (x <= xk + 1e-9)
    {
        ok = true;
        F = 0;
 
        if (c < 0 && a != 0)
            F = 0 - a * x * x;
        else
            if (c > 0 && a == 0)
            {
                
                if (x != 0)
                    F = (a - x) / (c * x);
                else
                    ok = false;
            }
            else
            {
                                if (c != 0)
                    F = x / c;
                else
                    ok = false;
            }
 
        cout << "|" << setw(7) << setprecision(2) << x << " |";
        if (ok)
            cout << setw(11) << setprecision(3) << F << " |" << endl;
        else
            cout << setw(11) << "div by 0" << " |" << endl;
 
        x += dx;
    }
    cout << "-----------------------" << endl;
    return 0;
}
