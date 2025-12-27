#include <bits/stdc++.h>

using namespace std;
int dp[1010];

int rob(vector<int> &nums)
{
    // Bottom Up
    dp[0] = 0;
    dp[1] = 0;
    for (int i = 2; i < nums.size() + 2; i++)
    {
        int l = nums[i - 2] + dp[i - 2];
        int r = dp[i - 1];
        dp[i] = max(l, r);
    }
    return dp[nums.size() + 1];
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