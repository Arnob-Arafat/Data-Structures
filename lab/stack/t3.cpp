#include <iostream>
#include <stack>
using namespace std;

int main(void)
{
    int n;
    cin >> n;

    stack<int> s;

    int x;
    int tray = 1;
    s.push(tray);

    for(int i = 0; i < n; i++)
    {
        cin >> x;

        while(tray <= n)
        {
            if (x == s.top()) 
            {
                s.pop();
                break;
            }

            tray++;
            s.push(tray);
        }
    }

    if(s.empty()) cout << "YES\n";
    else cout << "NO\n";
}