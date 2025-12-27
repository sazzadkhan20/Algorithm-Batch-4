// Dynamic Programming Top Down Approach
#include <bits/stdc++.h>

using namespace std;
vector<int> cost;
int dp[1005];

int minCost(int i)
{
    if (i >= cost.size())
        return 0;
    if (dp[i] != -1)
        return dp[i];
    int l1 = cost[i] + minCost(i + 1);
    int l2 = cost[i] + minCost(i + 2);
    return dp[i] = min(l1, l2);
}

int minCostClimbingStairs()
{
    memset(dp, -1, sizeof(dp));
    int zero = minCost(0);
    int one = minCost(1);
    cout << zero << " " << one << endl;
    return min(zero, one);
}

int main()
{
    int n;
    cin >> n;
    while (n--)
    {
        int x;
        cin >> x;
        cost.push_back(x);
    }
    cout << minCostClimbingStairs() << endl;
}