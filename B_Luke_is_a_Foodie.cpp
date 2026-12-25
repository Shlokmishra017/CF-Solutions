#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    long long x;
    cin >> n >> x;

    long long mn = LLONG_MAX, mx = LLONG_MIN;
    int changes = 0;

    for (int i = 0; i < n; ++i) {
        long long a;
        cin >> a;
        mn = min(mn, a);
        mx = max(mx, a);

        if (mx - mn > 2 * x) {
            ++changes;
            mn = mx = a;
        }
    }

    cout << changes << '\n';
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
