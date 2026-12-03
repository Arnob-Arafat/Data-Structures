// Practice Problem 4
// n people stand in a circle, numbered 1 to n
// counting starts at person 1: every k-th person leaves the circle
// who is the last person left? Use a queue.
// example: n = 5, k = 2
// This is known as the Josephus problem.

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


int main(void)
{
    int n;
    cin >> n;

    vector<int> v;

    int x;

    while(n--)
    {
        cin >> x;
        v.push_back(x);
    }

    sort(v.begin(), v.end());
    int sum = 0;

    int satisfy = 0;

    for (int i = 0; i < (int)v.size(); i++)
    {
        if (v[i] >= sum) 
        {
            satisfy++;
            sum +=v[i];
        }
    }

    cout << satisfy << "\n";
}