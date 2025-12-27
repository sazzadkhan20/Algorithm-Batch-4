#include <bits/stdc++.h>

using namespace std;
const int N = 100;

int knapsack(int n, int weight[], int value[], int capacity)
{
    // Base Case--
    if (n <= 0 || capacity == 0)
        return 0;
    if (weight[n - 1] <= capacity)
    {
        // Two Option--
        int collect = value[n - 1] + knapsack(n - 1, weight, value, capacity - weight[n - 1]);
        int notCollect = knapsack(n - 1, weight, value, capacity);
        return max(collect, notCollect);
    }
    // One Option--
    else
        return knapsack(n - 1, weight, value, capacity);
}

int main()
{
    int n;
    cin >> n;
    int weight[N];
    int value[N];
    for (int i = 0; i < n; i++)
        cin >> weight[i];
    for (int i = 0; i < n; i++)
        cin >> value[i];
    int capacity;
    cin >> capacity;
    cout << knapsack(n, weight, value, capacity) << endl;
}