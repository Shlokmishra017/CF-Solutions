#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    
    map<int, int> prime_counts;
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        for (int p = 2; p * p <= a; ++p) {
            while (a % p == 0) {
                prime_counts[p]++;
                a /= p;
            }
        }
        if (a > 1) {
            prime_counts[a]++;
        }
    }
    for (const auto& [prime, count] : prime_counts) {
        if (count % n != 0) {
            cout << "NO\n";
            return;
        }
    }
    
    cout << "YES\n";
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
