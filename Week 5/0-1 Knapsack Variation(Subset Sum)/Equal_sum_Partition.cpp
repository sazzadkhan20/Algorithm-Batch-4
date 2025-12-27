#include <bits/stdc++.h>

using namespace std;
const int N = 1e4 + 5;
const int S = 1e4 + 5;
bool dp[N][S];

int main()
{
    int n;
    cin >> n;
    int arr[N];
    int s = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        s += arr[i];
    }
    if (s % 2 == 0)
    {
        int sum = s / 2;
        dp[0][0] = true;
        for (int i = 1; i <= sum; i++)
            dp[0][i] = false;

        for (int i = 1; i <= n; i++)
        {
            for (int j = 0; j <= sum; j++)
            {
                if (arr[i - 1] <= j)
                {
                    bool op1 = dp[i - 1][j - arr[i - 1]];
                    bool op2 = dp[i - 1][j];
                    dp[i][j] = op1 || op2;
                }
                else
                    dp[i][j] = dp[i - 1][j];
            }
        }
        if (dp[n][sum])
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    else
        cout << "NO\n";
}