#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;
using ll = long long;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;

    vector<vector<ll>> x(n);
    for (int i = 0; i < n; i++) {
        x[i].resize(i + 1);
        for (int j = 0; j <= i; j++) {

            cin >> x[i][j];
        }
    }

    vector<vector<ll>> dp(n);
    for (int i = 0; i < n; i++) {
        dp[i].resize(i + 1, 0);
    }
    dp[0][0] = x[0][0];

    for (int i = 1; i < n; i++) {
        for (int j = 0; j <= i; j++) {
            ll best = -1;

            if (j - 1 >= 0 && j - 1 <= i -1) {
                best = max(best, dp[i - 1][j - 1]);
            }
            if (j <= i - 1) {
                best = max(best, dp[i - 1][j]);
            }
            dp[i][j] = x[i][j] + best;
        }
    }
    ll ans = 0;
    for (int j = 0; j < n; j++) {
        ans = max(ans, dp[n - 1][j]);
    }

    cout << ans << "\n";

}
