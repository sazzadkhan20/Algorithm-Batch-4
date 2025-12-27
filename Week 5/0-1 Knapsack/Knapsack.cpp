#include <bits/stdc++.h>

using namespace std;
const int N = 25;
const int W = 105;
int weight[N], value[N];
int dp[N][W];

int knapsack(int n, int capacity)
{
    // Base Case--
    if (n == 0 || capacity == 0)
        return 0;
    if (dp[n][capacity] != -1)
        return dp[n][capacity];
    if (weight[n] <= capacity)
    {
        int op1 = value[n] + knapsack(n - 1, capacity - weight[n]);
        int op2 = knapsack(n - 1, capacity);
        return dp[n][capacity] = max(op1, op2);
    }
    else
        return dp[n][capacity] = knapsack(n - 1, capacity);
}

int main()
{
    int n, capacity;
    cin >> n >> capacity;
    for (int i = 1; i <= n; i++)
        cin >> weight[i] >> value[i];
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= capacity; j++)
            dp[i][j] = -1;
    }
    cout << knapsack(n, capacity) << endl;
}