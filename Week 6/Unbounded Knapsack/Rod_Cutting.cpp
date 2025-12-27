#include <bits/stdc++.h>

using namespace std;
const int N = 1005;
const int W = 1005;
int dp[N][W];
int value[N];

int maximum_profit(int n, int capacity)
{
    if (n == 0 || capacity == 0)
        return 0;
    if (dp[n][capacity] != -1)
        return dp[n][capacity];
    if (n <= capacity)
    {
        int op1 = value[n] + maximum_profit(n, capacity - n);
        int op2 = maximum_profit(n - 1, capacity);
        return dp[n][capacity] = max(op1, op2);
    }
    return dp[n][capacity] = maximum_profit(n - 1, capacity);
}

int main()
{
    int capacity;
    cin >> capacity;
    for (int i = 1; i <= capacity; i++)
        cin >> value[i];
    memset(dp, -1, sizeof(dp));
    cout << maximum_profit(capacity, capacity) << endl;
}