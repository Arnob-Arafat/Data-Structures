#include <iostream>
#include <stack>
#include <vector>
using namespace std;

int main(void)
{
    int n;
    cin >> n;

    vector<int> block;
    vector<int> ans(n, 0);

    stack<int> peaks;
    
    int x;

    for (int i = 0; i < n; i++)
    {
        cin >> x;
        block.push_back(x);

        while (!peaks.empty() && block[peaks.top()] < x)
        {
            ans[peaks.top()]++;
            peaks.pop();
        }

        if (!peaks.empty()) ans[peaks.top()]++;

        peaks.push(i);
    }

    for (int i = 0; i < n; i++) cout << ans[i] << " ";
    cout << "\n";
}