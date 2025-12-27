#include <bits/stdc++.h>

using namespace std;
const int N = 11;
int n, m;
long long int mat[N][N];

int maximum_path_sum(int i, int j)
{
    if (i >= n || j >= m)
        return 0;
    int l = maximum_path_sum(i + 1, j);
    int r = maximum_path_sum(i, j + 1);
    if (abs(l) >= abs(r))
        return mat[i][j] + l;
    else
        return mat[i][j] + r;
}

int main()
{
    cin >> n >> m;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
            cin >> mat[i][j];
    }
    cout << maximum_path_sum(0, 0) << endl;
}