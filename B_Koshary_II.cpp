#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin>>t;
    while(t--){
        long long x,k;
        cin>>x>>k;
        long long a=(3*k)/2;
        long long b=(5*k+1)/2;
        if(x>=a && x<=b){
            cout<<"YES\n";
        }else{
            cout<<"NO\n";
        }
    }
    return 0;
}