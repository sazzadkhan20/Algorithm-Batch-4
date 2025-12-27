#include <bits/stdc++.h>

using namespace std;
int dp[1010];

int minCost(vector<int> &cost, int i)
{
    if (i < 0)
        return 0;
    if (dp[i] != -1)
        return dp[i];
    int l = cost[i] + minCost(cost, i - 2);
    int r = cost[i] + minCost(cost, i - 1);
    return dp[i] = min(l, r);
}

int minCostClimbingStairs(vector<int> &cost)
{
    memset(dp, -1, sizeof(dp));
    cost.push_back(0);
    return minCost(cost, cost.size() - 1);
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