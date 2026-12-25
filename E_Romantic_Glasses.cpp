#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        if (i % 2 == 1) {
            a[i] = -a[i];
        }
    }
    set<long long> seen;
    seen.insert(0);
    long long current_sum = 0;
    bool found = false;
    for (int i = 0; i < n; ++i) {
        current_sum += a[i];
        if (seen.count(current_sum)) {
            found = true;
            break;
        }
        seen.insert(current_sum);
    }
    if (found) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
