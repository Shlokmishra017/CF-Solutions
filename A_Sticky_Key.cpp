#include <bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    string s;
    cin>>n>>s;
    int ans=0;
    for(int i=1;i<s.length();i++){
        if(s[i]==s[i-1] && ( i==1 || s[i]!=s[i-2])){
            ans++;
        }
    }
    cout<<ans<<"\n";
}
int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
}