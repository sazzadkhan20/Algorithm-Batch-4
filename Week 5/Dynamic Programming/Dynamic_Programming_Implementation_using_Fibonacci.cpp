// Just For Practice---

#include <bits/stdc++.h>
#define ll long long int

using namespace std;
const int N = 1e5 + 5;
ll dp[N];

// Top Down Approach--
ll fibonacci(ll n)
{
    if (dp[n] != -1)
        return dp[n];
    return dp[n] = fibonacci(n - 1) + fibonacci(n - 2);
}

int main()
{
    ll n;
    cin >> n;
    memset(dp, -1, sizeof(dp));
    dp[0] = 0;
    dp[1] = 1;
    cout << fibonacci(n) << endl;
}