
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
 
int main()
{
    double x, xp, xk, dx;           
    double B;                       
    double t;                       
    double y;                       
    bool ok;                        
 
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
 
    cout << fixed;
    cout << "-----------------------" << endl;
    cout << "|" << setw(7) << "x" << " |" << setw(11) << "y" << " |" << endl;
    cout << "-----------------------" << endl;
 
    x = xp;
        while (x <= xk + 1e-9)
    {
        ok = true;
        B = 0;
 
        if (x <= 0)
        {
                        if (cos(x) > 0)
                B = log(cos(x)) + pow(x, 5);
            else
                ok = false;
        }
        else
            if (x <= 3)
            {
                                t = tan((1 + log(x)) / 3);
                if (fabs(t) > 1e-12)
                    B = 1 / t;
                else
                    ok = false;
            }
            else
                B = 12 * x - pow(x, 8);
 
        cout << "|" << setw(7) << setprecision(2) << x << " |";
        if (ok)
        {
            y = 2 + 6 * x + B;
            cout << setw(11) << setprecision(3) << y << " |" << endl;
        }
        else
            cout << setw(11) << "no value" << " |" << endl;
 
        x += dx;
    }
    cout << "-----------------------" << endl;
    return 0;
}

