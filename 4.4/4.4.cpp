#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
 
int main()
{
    double x, xp, xk, dx, y;        
    double R;                       
 
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "R = "; cin >> R;
 
    cout << fixed;
    cout << "-----------------------" << endl;
    cout << "|" << setw(7) << "x" << " |" << setw(11) << "y" << " |" << endl;
    cout << "-----------------------" << endl;
 
    x = xp;
    while (x <= xk + 1e-9)
    {
        if (x < -8 - R)
            y = -R;                     
        else
            if (x <= -8 + R)
                // півколо із центром (-8; -R)
                y = -R + sqrt(R * R - (x + 8) * (x + 8));
            else
                if (x < 2)
                    
                    y = -R + (2 + R) / (10 - R) * (x + 8 - R);
                else
                    if (x <= 6)
                        y = 0;          
                    else
                        y = (x - 6) * (x - 6);   
        cout << "|" << setw(7) << setprecision(2) << x << " |"
            << setw(11) << setprecision(3) << y << " |" << endl;
        x += dx;
    }
    cout << "-----------------------" << endl;
    return 0;
}
