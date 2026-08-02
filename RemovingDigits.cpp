#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> dp(n + 1, INT_MAX);
    dp[0] = 0;
    for (int i = 1; i <= n; i++)
    {
        int x = i;
        while (x)
        {
            int d = x % 10;
            x = x / 10;
            if (d != 0)
                dp[i] = min(dp[i], 1 + dp[i - d]);
        }
    }
    cout << dp[n] << endl;
}