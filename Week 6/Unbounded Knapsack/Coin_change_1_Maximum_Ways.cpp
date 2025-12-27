#include <bits/stdc++.h>

using namespace std;
const int N = 1005;
const int S = 1005;
int coins[N];
int dp[N][S];

int count_coins(int n, int sum)
{
    if (n == 0)
    {
        if (sum == 0)
            return 1;
        return 0;
    }
    if (dp[n][sum] != -1)
        return dp[n][sum];
    if (coins[n - 1] <= sum)
    {
        int l = count_coins(n, sum - coins[n - 1]);
        int r = count_coins(n - 1, sum);
        return dp[n][sum] = l + r;
    }
    return dp[n][sum] = count_coins(n - 1, sum);
}

int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> coins[i];
    int sum;
    cin >> sum;
    memset(dp, -1, sizeof(dp));
    cout << count_coins(n, sum) << endl;
}