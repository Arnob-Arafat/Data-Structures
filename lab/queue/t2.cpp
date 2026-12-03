#include <iostream>
using namespace std;


int main(void)
{
    int n;
    cin >> n;

    int today;
    int yesterday;

    cin >> today;
    yesterday = today;
    n--;

    int streak = 1;
    int max_streak = 1;

    while(n--)
    {
        cin >> today;
        if(today > yesterday) streak++;
        else streak = 1;

        max_streak = max(max_streak, streak);
        yesterday = today;
    }

    cout << max_streak << "\n";

}