#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;
const int INF = 1e9;


int main() {
    int t;
    cin >> t;
    while(t--) {
        int n, m, k;
        cin >> n >> m >> k;

        string a;
        cin >> a;

        vector<int> dp(n + 2, INF);
        dp[0] = 0;

        for (int i = 0; i <= n; i++) {
            if (dp[i] == INF) {
                continue;
            }
            if (i == 0 || a[i - 1] == 'L') {
                for (int z = i + 1; z <= min(i + m, n +1); z++) {
                    if (z <= n && a[z - 1] == 'C') {
                        continue;
                    }
                    int water = (z <= n && a[z - 1] == 'W') ? 1 : 0;
                    dp[z] = min(dp[z], dp[i] + water);
                }
            } else if (a[i - 1] == 'W') {
                int z = i + 1;
                if (z <= n + 1) {
                    if (z <= n && a[z - 1] == 'C') {
                        continue;
                    }
                    int water = (z <= n && a[z - 1] == 'W') ? 1 : 0;
                    dp[z] = min(dp[z], dp[i] + water);
                }
            }
        }
        cout << (dp[n + 1] <= k ? "YES" : "NO") << '\n';

    }

    return 0;

}
