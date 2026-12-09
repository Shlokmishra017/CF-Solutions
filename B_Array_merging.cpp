#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<int> a(n),b(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    vector<int> max_a(2*n+1,0),max_b(2*n+1,0);
    int run = 1;
    for (int i = 0; i < n; ++i) {
        if (i > 0 && a[i] == a[i - 1]) {
            ++run;
        } else {
            run = 1;
        }
        max_a[a[i]] = max(max_a[a[i]], run);
    }

    run = 1;
    for (int i = 0; i < n; ++i) {
        if (i > 0 && b[i] == b[i - 1]) {
            ++run;
        } else {
            run = 1;
        }
        max_b[b[i]] = max(max_b[b[i]], run);
    }

    int ans = 0;
    for (int v = 1; v <= 2 * n; ++v) {
        ans = max(ans, max_a[v] + max_b[v]);
    }
    cout << ans << "\n";

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}