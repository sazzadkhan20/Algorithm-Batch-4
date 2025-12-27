#include <bits/stdc++.h>
#define ll long long int

using namespace std;
const int N = 1e4 + 10;
ll dp[N];

int maximum_coin(vector<ll> coins, int i)
{
    // Base Case
    if (i < 0)
        return 0;
    if (dp[i] != -1)
        return dp[i];
    ll l = coins[i] + maximum_coin(coins, i - 2);
    ll r = maximum_coin(coins, i - 1);
    return dp[i] = max(l, r);
}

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
        memset(dp, -1, sizeof(dp));
        cout << "Case " << i << ": " << maximum_coin(coins, coins.size() - 1) << endl;
        coins.clear();
    }
}