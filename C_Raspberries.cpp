#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    
    int ans = k;
    int even_count = 0;
    
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        
        if (a % 2 == 0) {
            even_count++;
        }
        
        if (a % k == 0) {
            ans = 0;
        } else {
            ans = min(ans, k - (a % k));
        }
    }
    
    if (k == 4) {
        int ops_for_two_evens = max(0, 2 - even_count);
        ans = min(ans, ops_for_two_evens);
    }
    
    cout << ans << "\n";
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
