#include <bits/stdc++.h>

using namespace std;
const int N = 1005;
string s1, s2;
int dp[N][N];

string lcs(int n, int m)
{
    if (n == 0 || m == 0)
        return "";
    if (s1[n - 1] == s2[m - 1])
    {
        return s1[n - 1] + lcs(n - 1, m - 1);
    }
    if (dp[n - 1][m] >= dp[n][m - 1])
        return lcs(n - 1, m);
    else
        return lcs(n, m - 1);
}

int main()
{
    cin >> s1 >> s2;
    for (int i = 0; i <= s2.length(); i++)
        dp[0][i] = 0;
    for (int i = 1; i <= s1.length(); i++)
        dp[i][0] = 0;
    for (int i = 1; i <= s1.length(); i++)
    {
        for (int j = 1; j <= s2.length(); j++)
        {
            if (s1[i - 1] != s2[j - 1])
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            else
                dp[i][j] = 1 + dp[i - 1][j - 1];
        }
    }
    string s = lcs(s1.length(), s2.length());
    reverse(s.begin(), s.end());
    cout << s << endl;
    // cout << dp[s1.length()][s2.length()] << endl;
}