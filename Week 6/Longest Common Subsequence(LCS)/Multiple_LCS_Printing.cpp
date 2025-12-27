#include <bits/stdc++.h>

using namespace std;
const int N = 1005;
string s1, s2;
int dp[N][N];
vector<string> v;

void make_lcs(int i, int j, string s)
{
    bool flag = false;
    while (i != 0 && j != 0)
    {
        flag = true;
        if (s1[i - 1] == s2[j - 1])
        {
            s += s1[i - 1];
            i--, j--;
        }
        else
        {
            if (dp[i - 1][j] > dp[i][j - 1])
                i--;
            else if (dp[i - 1][j] < dp[i][j - 1])
                j--;
            else
            {
                make_lcs(i, j - 1, s);
                i--;
            }
        }
    }
    if (flag)
        v.push_back(s);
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
    int i = s1.length(), j = s2.length();
    string s = "";
    make_lcs(i, j, s);
    // while (i != 0 && j != 0)
    // {
    //     if (s1[i - 1] == s2[j - 1])
    //     {
    //         s += s1[i - 1];
    //         i--, j--;
    //     }
    //     else
    //     {
    //         if (dp[i - 1][j] > dp[i][j - 1])
    //             i--;
    //         else if (dp[i - 1][j] < dp[i][j - 1])
    //             j--;
    //         else
    //         {
    //             string temp = make_lcs(i, j - 1, s);
    //             if (!temp.empty())
    //                 v.push_back(temp);
    //             i--;
    //         }
    //     }
    // }
    // v.push_back(s);
    for (string seq : v)
    {
        reverse(seq.begin(), seq.end());
        cout << seq << endl;
    }
    // cout << dp[s1.length()][s2.length()] << endl;
}