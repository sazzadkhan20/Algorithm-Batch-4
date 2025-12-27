#include <bits/stdc++.h>
#define ll long long int

using namespace std;

int main()
{
    int testCase;
    cin >> testCase;
    for (int i = 1; i <= testCase; i++)
    {
        vector<ll> coins;
        int n;
        cin >> n;
        while (n--)
        {
            ll x;
            cin >> x;
            coins.push_back(x);
        }
        ll dp[10010];
        dp[0] = 0;
        dp[1] = 0;
        for (int j = 2; j < coins.size() + 2; j++)
        {
            int l = coins[j - 2] + dp[j - 2];
            int r = dp[j - 1];
            dp[j] = max(l, r);
        }
        cout << "Case " << i << ": " << dp[coins.size() + 1] << endl;
        coins.clear();
    }
}