#include <bits/stdc++.h>

using namespace std;
const int N = 1005;
const int S = 1005;
int coins[N];
int dp[N][S];

int min_coin_count(int n, int sum)
{
    if (n == 0)
    {
        if (sum == 0)
            return 0;
        return INT_MAX; // Infinity(Impossible)
    }
    if (dp[n][sum] != -1)
        return dp[n][sum];
    if (coins[n - 1] <= sum)
    {
        // Optional Process must handle INT_MAX
        //  int l = 1 + min_coin_count(n, sum - coins[n - 1]);
        //  int r = min_coin_count(n - 1, sum);
        //  return dp[n][sum] = min(l + 1, r);

        int l = min_coin_count(n, sum - coins[n - 1]);
        int r = min_coin_count(n - 1, sum);
        if (l == INT_MAX && r == INT_MAX)
            return dp[n][sum] = INT_MAX;
        if (l == INT_MAX)
            return dp[n][sum] = r;
        return dp[n][sum] = min(l + 1, r);
    }
    return dp[n][sum] = min_coin_count(n - 1, sum);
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
    cout << min_coin_count(n, sum) << endl;
}