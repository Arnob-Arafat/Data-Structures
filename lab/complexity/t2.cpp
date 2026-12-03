#include <iostream>
using namespace std;

int main(void)
{
    int n;
    cin >> n;

    int x;

    int maxVal = -1;
    int count = 0;

    while(n--)
    {
        cin >> x;

        if (maxVal < x)
        {
            maxVal = x;
            count++;
        }
    }

    cout << count << "\n"; 
}