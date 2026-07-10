#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;
using ll = long long;


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        int n;
        ll k;
        cin >> n >> k;

        vector<int> endu(n);
        for (int i = 0; i < n; i++) {
            cin >> endu[i];
        }
        ll ans = 0;
        int l = 0;
        int r = n - 1;

        while (k > 0 && l <= r) {
            if (l == r) {
                if (k >= endu[l]) ans++;;
                break;
            }

            ll m = min(endu[l], endu[r]);
            if (k >= 2 * m) {
                k -= 2 * m;
                endu[l] -= m;
                endu[r] -= m;

                if (endu[l] == 0) {
                    ans++;
                    l++;
                }
                if (l <= r && endu[r] == 0) {
                    ans++;
                    r--;
                }
            } else {
                ll fullPairs = k / 2;
                endu[l] -= fullPairs;
                endu[r] -= fullPairs;
                if (k % 2 == 1) {
                    endu[l] -= 1;
                    if (endu[l] == 0) ans++;
                }
                k = 0;
            }
        }
        cout << ans << "\n";
    }
}
