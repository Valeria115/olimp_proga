#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        vector<int> a(7);
        int total = 0;
        for (int i = 0; i < 7; i++)  {
            cin >> a[i];
            total += a[i];
        }
        int maxVal = *max_element(a.begin(), a.end());
        cout << 2 * maxVal - total << "\n";
    }
    return 0;
}
