#include <iostream>
#include "stack.h"
using namespace std;


int main(void)
{
    int c, q;
    cin >> c >> q;

    stack s(c);

    char action;
    int x;

    while(q--)
    {
        cin >> action;

        switch(action)
        {
            case 'A' : cin >> x; s.push(x); break;
            case 'R' : s.pop(); break;
            case 'T' : if(s.peek() == -1) cout << "empty\n";
                        else cout << s.peek() << "\n"; break;
            case 'C' : cout << s.size() << "\n"; break;
            case 'P' : s.printAll();
        }
    }

}