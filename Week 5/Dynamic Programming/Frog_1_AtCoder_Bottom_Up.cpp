// Just For Practice Not Correct---

#include <bits/stdc++.h>
#define pa pair<int, int>

using namespace std;
const int N = 1e5 + 5;
pa dp[N];
int n;
int heightOfStones[N];

int main()
{
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> heightOfStones[i];
    dp[0] = {heightOfStones[0], 0};
    for (int i = 1; i <= n; i++)
    {
        if (i >= 3)
        {
            pa l = dp[i - 1];
            pa r = dp[i - 2];
            int op1 = l.second + abs(heightOfStones[i - 1] - l.first);
            int op2 = r.second + abs(heightOfStones[i - 1] - r.first);
            dp[i] = {heightOfStones[i - 1], min(op1, op2)};
        }
        else
        {

            pa l = dp[i - 1];
            int op1 = l.second + abs(heightOfStones[i - 1] - l.first);
            dp[i] = {heightOfStones[i - 1], op1};
        }
    }
    cout << dp[n].second << endl;
}