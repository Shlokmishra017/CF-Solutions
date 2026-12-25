#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    long long x;
    cin>>n>>x;
    vector<long long> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    string ans(n,' ');
    long long pre=0;
    for( int i=0;i<n;i++){
        pair<long long,char> temp[3]={
            {arr[i],'-'},
            {arr[i]+ x,'+'},
            {arr[i]* x,'*'}
        };
        long long best=LLONG_MAX;
        char op='?';
        for(auto [val,op1]:temp){
            if (val>=pre && val<best){
                best=val;
                op=op1;
            }
        }
        if (op=='?'){
            cout<< -1 <<endl;
            return;
        }
        pre=best;
        ans[i]=op;
    }
    cout<<ans<<endl;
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