#include <iostream>
using namespace std;

int main(void)
{
    int n;
    cin >> n;

    int ft[1000001] = {0};

    int x;
    int distinct = 0;
    int repeat = 0;

    while(n--)
    {
        cin >> x;
        ft[x]++;

        if (ft[x] == 1) distinct++;
        else if (ft[x] == 2) repeat++;
    }

    cout << distinct - repeat << "\n";
}