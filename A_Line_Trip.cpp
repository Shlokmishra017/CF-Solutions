#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, x;
        cin >> n >> x;
        vector<int> a(n);
        for (int &v : a) cin >> v;

        int ans = a[0];                      // 0 -> first station
        for (int i = 1; i < n; i++) {
            ans = max(ans, a[i] - a[i - 1]); // between consecutive stations
        }
        ans = max(ans, x - a[n - 1]);        // last station -> x (forward)
        ans = max(ans, 2 * (x - a[n - 1]));  // x -> last station (return, no refuel at x)

        cout << ans << '\n';
    }
    return 0;
}
