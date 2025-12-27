#include <bits/stdc++.h>

using namespace std;
int dp[21][1005];
int arr[22];

bool target_sum(int n, int x)
{
    if (n == 0)
    {
        if (x == 0)
            return true;
        return false;
    }
    if (dp[n][x] != -1)
        return dp[n][x];
    if (arr[n - 1] <= x)
        return dp[n][x] = target_sum(n - 1, x - arr[n - 1]) || target_sum(n - 1, x);
    return dp[n][x] = target_sum(n - 1, x);
}

int main()
{
    int n, x;
    cin >> n >> x;
    int s = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        s += arr[i];
    }
    if (abs((x + s)) % 2 == 0)
    {
        int sum = abs((x + s)) / 2;
        memset(dp, -1, sizeof(dp));
        // dp[{0, 0}] = true;
        // for (int i = 1; i <= n; i++)
        // {
        //     for (int j = 0; j <= sum; j++)
        //     {
        //         if (arr[i - 1] <= j)
        //             dp[{i, j}] = dp[{i - 1, j - arr[i - 1]}] || dp[{i - 1, j}];
        //         else
        //             dp[{i, j}] = dp[{i - 1, j}];
        //     }
        // }
        if (target_sum(n, sum))
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    else
        cout << "NO\n";
}