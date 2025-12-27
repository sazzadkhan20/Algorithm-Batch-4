#include <bits/stdc++.h>

using namespace std;
int dp[1005];

int max_profit(vector<int> &nums, int i)
{
    if (i >= nums.size())
        return 0;
    if (dp[i] != -1)
        return dp[i];
    int l = nums[i] + max_profit(nums, i + 2);
    int r = max_profit(nums, i + 1);
    return dp[i] = max(l, r);
}

int rob(vector<int> &nums)
{
    if (nums.size() == 1)
        return nums[0];
    memset(dp, -1, sizeof(dp));
    return max_profit(nums, 0);
}

int main()
{
    int n;
    cin >> n;
    vector<int> v;
    while (n--)
    {
        int x;
        cin >> x;
        v.push_back(x);
    }
    cout << rob(v) << endl;
}