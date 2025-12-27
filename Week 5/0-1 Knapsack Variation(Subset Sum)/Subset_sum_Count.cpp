#include <bits/stdc++.h>
#define ll long long int

using namespace std;
int arr[100];
ll dp[1005][1005];
int subSetCount = 0;

// top Down---
ll subset_sum(int n, int sum)
{
    if (n == 0)
    {
        if (sum == 0)
        {
            // subSetCount++;
            return 1;
        }
        else
            return 0;
    }
    if (dp[n][sum] != -1)
    {
        // if (dp[n][sum])
        //     subSetCount++;
        return dp[n][sum];
    }

    if (arr[n - 1] <= sum)
    {
        ll op1 = subset_sum(n - 1, sum - arr[n - 1]);
        ll op2 = subset_sum(n - 1, sum);
        return dp[n][sum] = op1 + op2;
    }
    else
        return dp[n][sum] = subset_sum(n - 1, sum);
}

int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    int sum;
    cin >> sum;
    memset(dp, -1, sizeof(dp));
    cout << "Subset Count : " << subset_sum(n, sum) << endl;
}