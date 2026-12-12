#include <iostream>
#include <stack>
using namespace std;

int main(void)
{
    int n;
    cin >> n;

    stack<int> stu[n];
    int base[n];

    int x;
    cin >> x;
    base[0] = 4;

    for(int i = 1; i < n; i++)
    {
        cin >> x;
        base[i] = x;

        for (int j = 0; j < i; j++)
        {
            if (stu[j].size() == 0) stu[j].push(x);
            else if (stu[j].top() < x && base[j] > stu[j].top()) stu[j].push(x);
        }
    }

    for(int i = 0; i < n; i++) cout << stu[i].size() << " ";
    cout << "\n";
}