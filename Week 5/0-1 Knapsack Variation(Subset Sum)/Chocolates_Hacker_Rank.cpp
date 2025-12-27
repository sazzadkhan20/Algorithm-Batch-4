#include <bits/stdc++.h>

using namespace std;
const int N = 1e3 + 5;
const int S = 2e3 + 5;
bool dp[N][S];

int main()
{
    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        int n;
        cin >> n;
        int box[N];
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> box[i];
            sum += box[i];
        }
        if (sum % 2 == 0)
        {
            dp[0][0] = true;
            sum /= 2;
            for (int i = 1; i <= sum; i++)
                dp[0][i] = false;
            for (int i = 1; i <= n; i++)
            {
                for (int j = 0; j <= sum; j++)
                {
                    if (box[i - 1] <= j)
                        dp[i][j] = dp[i - 1][j - box[i - 1]] || dp[i - 1][j];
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
}