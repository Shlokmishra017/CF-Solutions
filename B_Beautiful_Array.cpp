#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long n, k, b, s;
        cin >> n >> k >> b >> s;

        long long min_s = b * k;
        long long max_s = b * k + n * (k - 1);

        if (s < min_s || s > max_s) {
            cout << -1 << '\n';
            continue;
        }

        vector<long long> a(n, 0);
        a[0] = min(s, b * k + (k - 1));
        long long rem = s - a[0];

        for (int i = 1; i < n; ++i) {
            long long add = min(rem, k - 1);
            a[i] = add;
            rem -= add;
        }

        for (int i = 0; i < n; ++i) {
            cout << a[i] << (i + 1 == n ? '\n' : ' ');
        }
    }
    return 0;
}
