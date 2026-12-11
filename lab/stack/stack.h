#ifndef STACK_H
#define STACK_H

#include <iostream>
using namespace std;



class stack{
    
    int len = 0;
    int max = 0;
    int arr[100001];

    public:
    stack(int max)
    {
        this->max  = max;
    }

    void push(int x)
    {
        if (len+1 > max) return;

        arr[len] = x;
        len++;
    }

    void pop()
    {
        if (len == 0) return;
        len--;
    }

    int peek()
    {
        if (len == 0) {
            return -1;
        };
        
        return arr[len-1];
    }

    int size()
    {
        return len;
    }

    void printAll()
    {
        if (len == 0) {
            cout << "empty\n";
            return;
        }

        for (int i = len-1; i >= 0; i--) cout << arr[i] << " ";
        cout << "\n";
    }

};

#endif