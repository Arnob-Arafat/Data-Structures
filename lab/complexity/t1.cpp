#include <iostream>
using namespace std;

int main(void)
{
    int q;
    cin >> q;

    long long x;

    while(q--)
    {
        cin >> x;

        int div = 0;

        for (long long i = 1; i*i <= x; i++)
        {
            if (i*i == x) div++;
            else if (x%i == 0) div+=2;
        }

        cout << div << "\n";
    }
}