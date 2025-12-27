#include <bits/stdc++.h>

using namespace std;
const int N = 1005;
const int S = 1005;
int coins[N];
int dp[N][S];

int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> coins[i];
    int sum;
    cin >> sum;
    dp[0][0] = 0;
    for (int i = 1; i <= sum; i++)
        dp[0][i] = INT_MAX;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= sum; j++)
        {
            if (coins[i - 1] <= j)
            {
                // Optional Process must handle INT_MAX
                //  int l = 1 + dp[i][j - coins[i - 1]];
                //  int r = dp[i - 1][j];
                //  dp[i][j] = min(l, r);

                int l = dp[i][j - coins[i - 1]];
                int r = dp[i - 1][j];
                if (l == INT_MAX && r == INT_MAX)
                    dp[i][j] = INT_MAX;
                else if (l == INT_MAX)
                    dp[i][j] = r;
                else
                    dp[i][j] = min(l + 1, r);
            }
            else
                dp[i][j] = dp[i - 1][j];
        }
    }
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= sum; j++)
        {
            cout << dp[i][j] << " ";
        }
        cout << endl;
    }
    cout << dp[n][sum] << endl;
}