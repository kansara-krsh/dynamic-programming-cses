#include <bits/stdc++.h>
using namespace std;
int n, m;
const int mod = 1e9 + 7;
int dp[100001][101];
int solve(vector<int> &a, int i, int x)
{
    if (i == n)
        return 1;
    if (dp[i][x] != -1)
        return dp[i][x];
    long long ans = 0;
    if (a[i] != 0)
    {
        if (abs(a[i] - x) <= 1)
            ans = solve(a, i + 1, a[i]);
    }
    else
    {
        for (int val = x - 1; val <= x + 1; val++)
        {
            if (val >= 1 && val <= m)
                ans = (ans + solve(a, i + 1, val)) % mod;
        }
    }
    return dp[i][x] = ans;
}
int main()
{
    memset(dp, -1, sizeof(dp));
    cin >> n >> m;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    long long ans = 0;
    if (a[0] == 0)
    {
        for (int x = 1; x <= m; x++)
        {
            ans = (ans + solve(a, 1, x)) % mod;
        }
    }
    else
    {
        ans = (ans + solve(a, 1, a[0])) % mod;
    }
    cout << ans << endl;
}