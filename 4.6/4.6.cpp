#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
 
int main()
{
    int k, n;
    double S;                       
    double E;                       
 
    cout << setprecision(10);
 
    // 1 спосіб
    S = 0;
    k = 1;
    while (k <= 10)
    {
        E = 0;
        n = 1;
        while (n <= k)
        {
            E += sin(1.0 * k * n);
            n++;
        }
        S += E / k;
        k++;
    }
    cout << "while      : " << S << endl;
 
    // 2 спосіб
    S = 0;
    k = 1;
    do
    {
        E = 0;
        n = 1;
        do
        {
            E += sin(1.0 * k * n);
            n++;
        } while (n <= k);
        S += E / k;
        k++;
    } while (k <= 10);
    cout << "do-while   : " << S << endl;
 
    // 3 спосіб
    S = 0;
    for (k = 1; k <= 10; k++)
    {
        E = 0;
        for (n = 1; n <= k; n++)
        {
            E += sin(1.0 * k * n);
        }
        S += E / k;
    }
    cout << "for (++)   : " << S << endl;
 
    // 4 спосіб: for з k-- та n--
    S = 0;
    for (k = 10; k >= 1; k--)
    {
        E = 0;
        for (n = k; n >= 1; n--)
        {
            E += sin(1.0 * k * n);
        }
        S += E / k;
    }
    cout << "for (--)   : " << S << endl;
 
    return 0;
}
