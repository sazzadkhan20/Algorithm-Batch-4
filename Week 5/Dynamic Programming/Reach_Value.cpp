#include <bits/stdc++.h>
#define ll long long int

using namespace std;
map<int, bool> mp;

bool reach(ll n)
{
    // Base Case--
    if (n == 1)
        return true;
    if (mp.count(n))
        return mp[n];
    if (n % 20 == 0)
        return mp[n] = reach(n / 10) || reach(n / 20);
    else if (n % 10 == 0)
        return mp[n] = reach(n / 10);
    else
        return false;
}

int main()
{
    int testCase;
    cin >> testCase;
    while (testCase--)
    {
        ll n;
        cin >> n;
        if (reach(n))
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}