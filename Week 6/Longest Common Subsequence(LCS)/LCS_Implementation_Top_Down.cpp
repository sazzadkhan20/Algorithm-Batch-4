#include <bits/stdc++.h>

using namespace std;
string s1, s2;
const int N = 1005;
int dp[N][N];

int lcs(int n, int m)
{
    // Base Case---
    if (n == 0 || m == 0)
        return 0;
    if (dp[n][m] != -1)
        return dp[n][m];
    if (s1[n - 1] != s2[m - 1])
    {
        int l = lcs(n - 1, m);
        int r = lcs(n, m - 1);
        return dp[n][m] = max(l, r);
    }
    return dp[n][m] = 1 + lcs(n - 1, m - 1);
}

int main()
{
    cin >> s1 >> s2;
    memset(dp, -1, sizeof(dp));
    cout << lcs(s1.length(), s2.length()) << endl;
}