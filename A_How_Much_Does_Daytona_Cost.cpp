#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n,k;
    cin >> n >> k; 
    bool flag=false;
    for(int i=0;i<n;i++){
        int x;
        cin >> x;
        if(x==k) flag=true;
    }
    if(flag){
         cout << "YES\n";
    }else cout << "NO\n";
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--){
        solve();    
    }
    return 0;
}
