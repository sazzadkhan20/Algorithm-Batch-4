#include <bits/stdc++.h>

using namespace std;
const int N = 1005;
const int W = 1005;
int value[N], weight[N];
int dp[N][W];

int unbounded_knapsack(int n, int capacity)
{
    // Base Case---
    if (n == 0 || capacity == 0)
        return 0;
    if (dp[n][capacity] != -1)
        return dp[n][capacity];
    if (weight[n - 1] <= capacity)
    {
        int op1 = value[n - 1] + unbounded_knapsack(n, capacity - weight[n - 1]);
        int op2 = unbounded_knapsack(n - 1, capacity);
        return dp[n][capacity] = max(op1, op2);
    }
    return dp[n][capacity] = unbounded_knapsack(n - 1, capacity);
}

int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> weight[i];
    for (int i = 0; i < n; i++)
        cin >> value[i];
    int capacity;
    cin >> capacity;
    memset(dp, -1, sizeof(dp));
    cout << unbounded_knapsack(n, capacity) << endl;
}