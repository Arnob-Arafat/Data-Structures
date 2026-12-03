#include <iostream>
using namespace std;

int main(void)
{
    int q;
    cin >> q;

    int x;

    while(q--)
    {
        cin >> x;

        int div = 0;

        for (int i = 2; i*i < x; i++)
        {
            if (x%i == 0) div++;
        }

        cout << div << "\n";
    }
}