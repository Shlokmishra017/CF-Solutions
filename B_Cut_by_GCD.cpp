#include<bits/stdc++.h>
using namespace std;
void solve(){
    long long a,b;
    if(!(cin>>a>>b)) return;
    if(a==b){
        cout<<-1<<endl;
        return;
    }
    long long g=__gcd(a,b);
    long long ans=LLONG_MAX;
    for(long long i=1;i*i<=a;i++){
        if(a%i==0){
           if(g%i!=0){
               ans=min(ans,i);
           }
           long long i2=a/i;
           if(g%i2!=0){
               ans=min(ans,i2);
           }
        }
    }
    for(long long i=1;i*i<=b;i++){
        if(b%i==0){
           if(g%i!=0){
               ans=min(ans,i);
           }
           long long i2=b/i;
           if(g%i2!=0){
               ans=min(ans,i2);
           }
        }
    }
    cout<<ans<<endl;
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