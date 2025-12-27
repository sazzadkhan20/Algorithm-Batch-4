#include <bits/stdc++.h>

using namespace std;
const int N = 1001;
int weight[N], value[N];
int dp[N][N];

int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> weight[i];
    for (int i = 0; i < n; i++)
        cin >> value[i];
    int capacity;
    cin >> capacity;
    // Base Case---
    for (int i = 0; i <= capacity; i++)
        dp[0][i] = 0;
    for (int i = 1; i <= n; i++)
        dp[i][0] = 0;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= capacity; j++)
        {
            if (weight[i - 1] <= j)
            {
                int op1 = value[i - 1] + dp[i - 1][j - weight[i - 1]];
                int op2 = dp[i - 1][j];
                dp[i][j] = max(op1, op2);
            }
            else
                dp[i][j] = dp[i - 1][j];
        }
    }
    cout << dp[n][capacity] << endl;
}