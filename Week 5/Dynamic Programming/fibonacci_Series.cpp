// Just For Practice---

#include <bits/stdc++.h>

using namespace std;

// Fibonacci Series Recursive Solution--
int fibonnaci(int n)
{
    if (n <= 1)
        return n;
    return fibonnaci(n - 1) + fibonnaci(n - 2);
    // cout << temp << " ";
    // return temp;
}

int main()
{
    int n;
    cin >> n;
    cout << fibonnaci(n) << endl;
    // for (int i = 0; i <= n; i++)
    // {
    //     cout << fibonnaci(i) << " ";
    // }
    // Fibonacci Series---
    //  int first = 0;
    //  int second = 1;
    //  cout << first << " ";
    //  for (int i = 1; i < n; i++)
    //  {
    //      cout << second << " ";
    //      int temp = second;
    //      second += first;
    //      first = temp;
    //  }
}