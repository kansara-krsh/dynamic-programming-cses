#include <algorithm>
#include <climits>
#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n;
    int x;
    cin >> n >> x;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    vector<vector<int>> dp(n + 1, vector<int>(x + 1, INT_MAX - 1));
    for (int i = 0; i <= n; i++)
        dp[i][0] = 0;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= x; j++)
        {
            if (j < a[i - 1])
                dp[i][j] = dp[i - 1][j];
            else
                dp[i][j] = min(1 + dp[i][j - a[i - 1]], dp[i - 1][j]);
        }
    }
    if (dp[n][x] == INT_MAX - 1)
        cout << -1 << endl;
    else
        cout << dp[n][x] << endl;
}