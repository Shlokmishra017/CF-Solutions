#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;

    long long min_first = 2e9;
    long long min_second = 2e9;
    long long sum_second = 0;

    for (int i = 0; i < n; ++i) {
        int m;
        cin >> m;
        vector<long long> a(m);
        for (int j = 0; j < m; ++j) {
            cin >> a[j];
        }

        sort(a.begin(), a.end());

        min_first = min(min_first, a[0]);
        min_second = min(min_second, a[1]);
        sum_second += a[1];
    }
    cout << sum_second - min_second + min_first << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
