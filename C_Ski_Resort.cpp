#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    while(t--){
       long long n, k, q;
        cin >> n >> k >> q;
        
        long long ans = 0;
        long long len = 0;
        
        for (int i = 0; i < n; i++) {
            long long temp;
            cin >> temp;
            
            if (temp <= q) {
                len++;
                if (len >= k) {
                    ans += (len - k + 1);
                }
            } else {
                len = 0;
            }
        }
        
        cout << ans << "\n";
    }
    

}