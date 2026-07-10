#include <iostream>
#include <string>
#include <vector>

using namespace std;
using ll = long long;

const ll MOD = 1e9 + 7;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int l, r;
    cin >> l >> r;

    vector<ll> dp(r+1, 0);
    dp[1] = 1;

    for (int i = 1; i <= r; i++) {
        for (int j = 2 * i; j <= r; j+=i) {
            
            dp[j] = (dp[i] + dp[j]) % MOD;
        }
    }

    ll ans = 0;
    for (ll i = l; i <= r; i++) {
        ans = (ans + dp[i]) % MOD;
    }

    cout << ans << "\n";

}
