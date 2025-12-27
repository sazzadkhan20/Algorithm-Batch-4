#include <bits/stdc++.h>

using namespace std;
int dp[1005];

int minCostClimbingStairs(vector<int> &cost)
{
    dp[0] = 0;
    dp[1] = 0;
    cost.push_back(0);
    for (int i = 2; i < cost.size() + 2; i++)
    {
        int l = cost[i - 2] + dp[i - 2];
        int r = cost[i - 2] + dp[i - 1];
        dp[i] = min(l, r);
    }
    return dp[cost.size() + 1];
}

int main()
{
    int n;
    cin >> n;
    vector<int> cost;
    while (n--)
    {
        int x;
        cin >> x;
        cost.push_back(x);
    }
    cout << minCostClimbingStairs(cost) << endl;
}