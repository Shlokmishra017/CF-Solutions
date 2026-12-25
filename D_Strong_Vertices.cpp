#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<long long> a(n), b(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];

        long long mx = LLONG_MIN;
        for (int i = 0; i < n; i++) {
            mx = max(mx, a[i] - b[i]);
        }

        vector<int> ans;
        for (int i = 0; i < n; i++) {
            if (a[i] - b[i] == mx) {
                ans.push_back(i + 1);
            }
        }

        cout << ans.size() << '\n';
        for (int i = 0; i < (int)ans.size(); i++) {
            if (i > 0) cout << ' ';
            cout << ans[i];
        }
        cout << '\n';
    }
    return 0;
}
