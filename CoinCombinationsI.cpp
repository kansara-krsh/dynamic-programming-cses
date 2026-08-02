#include <bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
int main()
{
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    vector<int> dp(x + 1);
    dp[0] = 1;
    for (int sum = 0; sum <= x; sum++)
    {
        for (auto &coin : a)
        {
            if (sum >= coin)
                dp[sum] = (dp[sum] + dp[sum - coin]) % mod;
        }
    }
    cout << dp[x] << endl;
}