#include <iostream>
#include <string>
#include "stack.h" // using my own stack for the heck of it

int main(void)
{
    int n;
    cin >> n;

    stack s(n);
    stack rev(n);

    string action;
    char c;

    while(n--)
    {
        cin >> action;

        if(action == "type") 
        {
            cin >> c; 
            s.push(c);
        }
        else s.pop();  
    }


    while(s.size() != 0)
    {
        rev.push(s.peek());
        s.pop();
    }

    if (rev.size() == 0) cout << "empty"; 
    while(rev.size() != 0)
    {
        cout << (char)rev.peek();
        rev.pop();
    }

    cout << "\n";
}