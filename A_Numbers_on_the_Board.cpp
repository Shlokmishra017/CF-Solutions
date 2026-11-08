#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int l,r;
        cin >> l>>r;
        int n=r-l+1;
        long long sum=1LL*(l+r)*n/2;
        if(sum>=l && sum<=r){
            cout<<0<<endl;
        }
        else{
            int z=0;
            if(l<=0 && r>=0){
                z=1+2*min(-l,r);
            }
            cout<<n-z-1<<endl;
        }
    }
    return 0;
}