#include <bits/stdc++.h>

using namespace std;
const int N = 1005;
int dp[N][N];

int main()
{
    string s1, s2;
    cin >> s1 >> s2;
    for (int i = 0; i <= s2.length(); i++)
        dp[0][i] = 0;
    for (int i = 1; i <= s1.length(); i++)
        dp[i][0] = 0;
    for (int i = 1; i <= s1.length(); i++)
    {
        for (int j = 1; j <= s2.length(); j++)
        {
            if (s1[i - 1] == s2[j - 1])
                dp[i][j] = 1 + dp[i - 1][j - 1];
            else
                dp[i][j] = 0;
        }
    }
    int maxLenght = 0;
    int ci = 0, cj = 0;
    for (int i = 1; i <= s1.length(); i++)
    {
        for (int j = 1; j <= s2.length(); j++)
        {
            if (maxLenght < dp[i][j])
            {
                maxLenght = dp[i][j];
                ci = i, cj = j;
            }
        }
    }
    string s = "";
    while (dp[ci][cj] != 0)
    {
        s += s1[ci - 1];
        ci--, cj--;
    }
    reverse(s.begin(), s.end());
    cout << s << endl;
}