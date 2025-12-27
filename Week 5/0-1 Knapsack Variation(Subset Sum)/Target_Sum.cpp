#include <bits/stdc++.h>

using namespace std;
const int N = 1e4 + 5;
const int S = 1e4 + 5;
int dp[N][S];

int main()
{
    int n;
    cin >> n;
    int arr[N];
    int totalSum = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        totalSum += arr[i];
    }
    int targetSum;
    cin >> targetSum;
    int sum = (targetSum + totalSum) / 2;
    if ((targetSum + totalSum) % 2 == 0)
    {
        dp[0][0] = 1;
        for (int i = 1; i <= sum; i++)
            dp[0][i] = 0;

        for (int i = 1; i <= n; i++)
        {
            for (int j = 0; j <= totalSum; j++)
            {
                if (arr[i - 1] <= j)
                {
                    int op1 = dp[i - 1][j - arr[i - 1]];
                    int op2 = dp[i - 1][j];
                    dp[i][j] = op1 + op2;
                }
                else
                    dp[i][j] = dp[i - 1][j];
            }
        }
        cout << dp[n][sum] << endl;
    }
    else
        cout << "0\n";
    // for (int i = 0; i <= n; i++)
    // {
    //     for (int j = 0; j <= totalSum; j++)
    //     {
    //         cout << dp[i][j] << " ";
    //     }
    //     cout << endl;
    // }
}