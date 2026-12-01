#include <iostream>
#include <iomanip>
#include <cmath>
#include <cstdlib>
#include <ctime>
using namespace std;
 
bool hit(double x, double y, double R)
{
    return (x >= 0 && x * x + y * y <= R * R) ||
        (x <= 0 && fabs(y) <= R && fabs(y) >= -x);
}
 
int main()
{
    double x, y, R;
 
    cout << "R = "; cin >> R;
    srand((unsigned)time(NULL));
 
        for (int i = 0; i < 10; i++)
    {
        cout << "x = "; cin >> x;
        cout << "y = "; cin >> y;
        if (hit(x, y, R))
            cout << "yes" << endl;
        else
            cout << "no" << endl;
    }
 
    // 2 спосіб: координати визначаються випадково з інтервалу [-R; R]
    cout << endl << fixed;
    cout << "----------------------------" << endl;
    cout << "|" << setw(16) << "Point(x, y)" << " |"
        << setw(7) << "Answer" << " |" << endl;
    cout << "----------------------------" << endl;
    for (int i = 0; i < 10; i++)
    {
        x = 2.0 * R * rand() / RAND_MAX - R;
        y = 2.0 * R * rand() / RAND_MAX - R;
        cout << "|" << setw(8) << setprecision(3) << x
            << setw(8) << setprecision(3) << y << " |"
            << setw(7) << (hit(x, y, R) ? "yes" : "no") << " |" << endl;
    }
    cout << "----------------------------" << endl;
    return 0;
}
