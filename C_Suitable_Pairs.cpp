#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    map<int, vector<int>> pos;
    int L = 0;
    long long ans = 0;
    for (int j = 0; j < n; j++) {
        auto &v = pos[a[j]];
        if (!v.empty()) {
            ans += v.end() - lower_bound(v.begin(), v.end(), L - 1);
            if (v.back() >= L) {
                L = v.back() + 1;
            }
        }
        v.push_back(j);
    }
    cout << ans << "\n";
}
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}