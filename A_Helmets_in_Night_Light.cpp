#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    long long n, p;
    cin >> n >> p;

    vector<long long> a(n), b(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    for (int i = 0; i < n; ++i) cin >> b[i];

   
    vector<pair<long long, long long>> residents(n);
    for (int i = 0; i < n; ++i) {
        residents[i] = {b[i], a[i]};
    }

    sort(residents.begin(), residents.end());

    long long total_cost = p;
    long long remaining = n - 1;

    for (int i = 0; i < n && remaining > 0; ++i) {
        long long cost = residents[i].first;
        long long capacity = residents[i].second;

       
        if (cost >= p) {
            break;
        }

        long long can_share = min(remaining, capacity);
        total_cost += can_share * cost;
        remaining -= can_share;
    }

    
    total_cost += remaining * p;

    cout << total_cost << "\n";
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
