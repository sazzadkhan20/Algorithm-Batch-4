#include <bits/stdc++.h>

using namespace std;
const int N = 1e5 + 5;
pair<int, int> dp[N];

pair<int, int> minimum_cost(int n, int i, int heightOfStones[])
{
    if (i == n - 1)
        return {heightOfStones[i], 0};
    if (dp[i].first != -1 && dp[i].second != -1)
        return dp[i];
    if (i <= n - 3)
    {
        pair<int, int> l = minimum_cost(n, i + 1, heightOfStones);
        pair<int, int> r = minimum_cost(n, i + 2, heightOfStones);
        int op1 = l.second + abs(heightOfStones[i] - l.first);
        int op2 = r.second + abs(heightOfStones[i] - r.first);
        return dp[i] = {heightOfStones[i], min(op1, op2)};
    }
    pair<int, int> l = minimum_cost(n, i + 1, heightOfStones);
    int op1 = abs(heightOfStones[i] - l.first);
    return {heightOfStones[i], l.second + op1};
}

int main()
{
    int n;
    cin >> n;
    int heightOfStones[N];
    for (int i = 0; i < n; i++)
        cin >> heightOfStones[i];
    for (int i = 0; i <= n; i++)
        dp[i] = {-1, -1};
    cout << minimum_cost(n, 0, heightOfStones).second << endl;
}