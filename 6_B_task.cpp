#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;
const int INF = 1e9;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int ans = INF;

    vector<vector<int>> c(n, vector<int>(n));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
           cin >> c[i][j];
        }
    }

    vector<vector<int>> dp(1<< n, vector<int>(n, INF));
    dp[1 << 0][0] = 0;

    for (int mask = 0; mask < (1 << n); mask++) {
        for (int v = 0; v < n; v++) {
            if (dp[mask][v] == INF || (mask & (1 << v)) == 0) {
                continue;
            }

            for (int u = 0; u < n; u++) {
                if (!(mask & (1 << u))) {
                    dp[mask | (1<<u)][u] = min(dp[mask | (1 << u)][u], dp[mask][v] + c[v][u]);
                }
            }
        }
    }
    int full_mask = (1 << n) - 1;
    for (int v = 0; v < n; v++) {
        ans = min(ans, dp[full_mask][v] + c[v][0]);
    }

    cout << ans << endl;

}
