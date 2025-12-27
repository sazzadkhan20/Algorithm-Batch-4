#include <bits/stdc++.h>

using namespace std;
const int N = 1005;
int dp[N][N];

bool isPerfectScore(int marks[], int n, int m)
{
    if (n == 0)
    {
        if (m == 0)
            return true;
        return false;
    }
    if (dp[n][m] != -1)
        return dp[n][m];
    if (marks[n - 1] <= m)
        return dp[n][m] = isPerfectScore(marks, n - 1, m - marks[n - 1]) || isPerfectScore(marks, n - 1, m);
    else
        return dp[n][m] = isPerfectScore(marks, n - 1, m);
}

int main()
{
    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        int n, m;
        cin >> n >> m;
        int marks[N];
        for (int i = 0; i < n; i++)
            cin >> marks[i];
        memset(dp, -1, sizeof(dp));
        m = 1000 - m;
        if (isPerfectScore(marks, n, m))
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}