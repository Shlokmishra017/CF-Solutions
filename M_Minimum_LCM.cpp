#include<bits/stdc++.h>
using namespace std;    
void solve(){
    long long n;
    cin>>n;
    long long a =1;
    for (long long i=2;i*i<=n; i++){
        if (n%i==0){
            a=n/i;
            break;
        }
    }
    cout<<a<<" "<<n-a<<"\n";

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