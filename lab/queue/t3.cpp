#include <iostream>
using namespace std;

int main(void)
{
    int n;
    cin >> n;
    getchar();

    char x;
    bool boroHobe = false;

    while(n--)
    {
        while((x = getchar()) != '\n')
        {
            if (x == '_')
            {
                boroHobe = true;
                continue;
            }

            if (boroHobe) 
            {
                cout << (char)(x - 32);
                boroHobe = false;
                continue;
            }

            cout << x;
        }

        cout << "\n";
    }

}
