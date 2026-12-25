#include <bits/stdc++.h>
using namespace std;
const int MOD = 998244353;
const int MAXN = 200005;

long long fact[MAXN];

void precompute() {
    fact[0] = 1;
    for (int i = 1; i < MAXN; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
}

void solve() {
    string s;
    cin >> s;
    int n = s.length();
    long long ways = 1;
    int blocks = 0;

    for (int i = 0; i < n; ) {
        int j = i;
        while (j < n && s[j] == s[i]) {
            j++;
        }
        long long len = j - i;
        ways = (ways * len) % MOD;
        blocks++;
        i = j;
    }

    int min_ops = n - blocks;
    ways = (ways * fact[min_ops]) % MOD;
    cout << min_ops << " " << ways << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    precompute();

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
