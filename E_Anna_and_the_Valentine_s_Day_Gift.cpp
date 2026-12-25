#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n, m;
    cin >> n >> m;
    int total_digits = 0;
    vector<int> trailing_zeros(n, 0);
    for (int i = 0; i < n; ++i) {
        string s;
        cin >> s;
        total_digits += s.length();
        for (int j = (int)s.length() - 1; j >= 0 && s[j] == '0'; --j) {
            trailing_zeros[i]++;
        }
    }
    sort(trailing_zeros.rbegin(), trailing_zeros.rend());
    for (int i = 0; i < n; i += 2) {
        total_digits -= trailing_zeros[i];
    }
    if (total_digits >= m + 1) {
        cout << "Sasha\n";
    } else {
        cout << "Anna\n";
    }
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
