#include<bits/stdc++.h>
using namespace std;
long long tot(const vector<long long>& arr) {
    long long ans = 0;
    long long cmax = 0;
    for (long long val : arr) {
        cmax = max(cmax, val);
        ans += cmax;
    }
    return ans;
}
void solve() {
    int n;
    long long x;
    if (!(cin >> n >> x)) return;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
        long long mcost = 0;
        for (int j = 0; j <= i; j++) {
            vector<long long> temp;
            temp.reserve(i + 1);
            for (int p = 0; p < j; p++) {
                temp.push_back(a[p]);
            }
            temp.push_back(x);
            for (int p = j; p < i; p++) {
                temp.push_back(a[p]);
            }
            mcost = max(mcost, tot(temp));
        }
        cout << mcost << (i == n ? "" : " ");
    }
    cout << endl;
}
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
}