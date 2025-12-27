#include <bits/stdc++.h>
#define pa pair<int, int>

using namespace std;
const int N = 1e5 + 5;
pa dp[N];
int n;
int heightOfStones[N];

pa minimum_cost(int n)
{
    if (n == 1)
        return {heightOfStones[n - 1], 0};
    if (dp[n].first != -1 && dp[n].second != -1)
        return dp[n];
    if (n >= 3)
    {
        pa l = minimum_cost(n - 1);
        pa r = minimum_cost(n - 2);
        int op1 = l.second + abs(heightOfStones[n - 1] - l.first);
        int op2 = r.second + abs(heightOfStones[n - 1] - r.first);
        return dp[n] = {heightOfStones[n - 1], min(op1, op2)};
    }
    pa l = minimum_cost(n - 1);
    int op1 = l.second + abs(heightOfStones[n - 1] - l.first);
    return dp[n] = {heightOfStones[n - 1], op1};
}

int main()
{
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> heightOfStones[i];
    for (int i = 0; i <= n; i++)
        dp[i] = {-1, -1};
    cout << minimum_cost(n).second << endl;
}