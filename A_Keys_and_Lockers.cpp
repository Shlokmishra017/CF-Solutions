#include<bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin>>n;
    int w=INT_MAX;
    for(int i=0;i<n;i++){
        int a;
        cin>>a;
        if (a%3 != 2){
            w=min(w,a);
        }
    }
    if (w == INT_MAX){
        cout<<"-1"<<endl;
    } else {
        cout<<w<<endl;
    }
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