#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
int main()
{
    int n;
    cin >> n;
    int dp[n + 1];
    memset(dp, 0, sizeof(dp));
    dp[0] = 1;
    for (int i = 0; i < n; i++)
    {
        for (int j = 1; j <= 6; j++)
        {
            if (i + j <= n)
                dp[i + j] = (dp[i + j] + dp[i]) % mod;
        }
    }
    cout << dp[n] << endl;
}