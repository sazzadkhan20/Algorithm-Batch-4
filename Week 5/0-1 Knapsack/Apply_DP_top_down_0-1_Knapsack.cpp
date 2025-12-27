#include <bits/stdc++.h>

using namespace std;
const int maxN = 1000;
const int maxW = 1000; // If Weight Capacity Upper 1000 use map
int weight[maxN], value[maxN];
int dp[maxN][maxW];

int knapsack(int n, int capacity)
{
    // Base Case--
    if (n <= 0 || capacity == 0)
        return 0;
    if (dp[n - 1][capacity] != -1)
        return dp[n - 1][capacity];
    if (weight[n - 1] <= capacity)
    {
        // Two Option--
        int collect = value[n - 1] + knapsack(n - 1, capacity - weight[n - 1]);
        int notCollect = knapsack(n - 1, capacity);
        return dp[n - 1][capacity] = max(collect, notCollect);
    }
    // One Option--
    else
        return dp[n - 1][capacity] = knapsack(n - 1, capacity);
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
    for (int i = 0; i <= n; i++)
    {
        for (int j = 0; j <= capacity; j++)
            dp[i][j] = -1;
    }
    cout << knapsack(n, capacity) << endl;
}