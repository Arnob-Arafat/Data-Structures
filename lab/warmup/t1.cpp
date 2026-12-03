#include <iostream>
using namespace std;

int main(void)
{
    int n, m;

    cin >> n >> m;

    int ft[1001] = {0};

    int x;
    int signed_in = 0;

    while(m--)
    {
        cin >> x;
        ft[x]++;

        if (ft[x] == 1) signed_in++;
    }

    cout << n - signed_in  << "\n";

    for (int i = 1; i <= n; i++)
    {
        if (ft[i] == 0) cout << i << " ";
    }

    cout << "\n";
}