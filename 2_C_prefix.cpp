#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;


vector<int> zFunc(const string& u) {
    int l = 0;
    int r = 0;
    int L = u.size();
    vector<int> z(L, 0);
    for (int i = 1; i < L; i++) {
        if (i < r) {
            z[i] = min(r - i, z[i - l]);
        } 
        
        while (i + z[i] < L && u[z[i]] == u[i + z[i]]) {
            z[i] += 1;
        }

        if (i + z[i] > r) {
            l = i;
            r = i + z[i];
        }
    }
    return z;
}


int main() {
    string s;
    cin >> s;
    string rev = s;
    reverse(rev.begin(), rev.end());

    string u = s + "#" + rev;
    int L = u.size();

    vector<int> z = zFunc(u);
    int ans = 0;
    for (int i = 1; i < L; i++) {
        if (z[i] + i == L) {
            ans = max(ans, z[i]);
        }
    }
    cout << ans;
    return 0;
}
