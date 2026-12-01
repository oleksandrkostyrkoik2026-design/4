#include <iostream>
#include <iomanip>
using namespace std;
 
int main()
{
    int K, N, i;
    double P;                       
 
    cout << "K = "; cin >> K;
    cout << "N = "; cin >> N;
     if (K < 1 || N < K)
    {
        cout << "Error: need 1 <= K <= N" << endl;
        return 1;
    }
 
    cout << setprecision(10);
 
    // 1 спосіб
    P = 1;
    i = K;
    while (i <= N)
    {
        P *= (1.0 * K / i + 1.0 * i / N);
        i++;
    }
    cout << "while      : " << P << endl;
 
    // 2 спосіб
    P = 1;
    i = K;
    do
    {
        P *= (1.0 * K / i + 1.0 * i / N);
        i++;
    } while (i <= N);
    cout << "do-while   : " << P << endl;
 
    // 3 спосіб
    P = 1;
    for (i = K; i <= N; i++)
    {
        P *= (1.0 * K / i + 1.0 * i / N);
    }
    cout << "for (i++)  : " << P << endl;
 
    // 4 спосіб
    P = 1;
    for (i = N; i >= K; i--)
    {
        P *= (1.0 * K / i + 1.0 * i / N);
    }
    cout << "for (i--)  : " << P << endl;
 
    return 0;
}
