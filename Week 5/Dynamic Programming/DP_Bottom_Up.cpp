#include <bits/stdc++.h>

using namespace std;
const int N = 1e5;

int main()
{
    int n;
    cin >> n;
    int arr[N];
    arr[0] = 0;
    arr[1] = 1;
    // Bottom up Approach---
    for (int i = 2; i <= n; i++)
        arr[i] = arr[i - 1] + arr[i - 2]; // Dynamic Programming
    cout << arr[n] << endl;
}