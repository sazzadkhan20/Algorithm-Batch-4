// Just For Practice---

#include <bits/stdc++.h>
#define ll long long int

using namespace std;
const int N = 1e5 + 5;
ll optimization[N];

ll fibonacci(ll n)
{
    if (optimization[n] < INT64_MAX)
        return optimization[n];
    return optimization[n] = fibonacci(n - 1) + fibonacci(n - 2);
    // ll value = fibonacci(n - 1) + fibonacci(n - 2);
    // optimization[n] = value;
    // return optimization[n];
}

int main()
{
    ll n;
    cin >> n;
    for (int i = 0; i <= n; i++)
        optimization[i] = INT64_MAX;
    optimization[0] = 0;
    optimization[1] = 1;
    cout << fibonacci(n) << endl;
}