#include <bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k;
        cin>>n>>k;
        vector<int> a(n),b(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        int ca=0,cb=0;
        for(int i=0;i<n;i++){
            if(a[i]%2!=k%2){
                ca++;
            }
            if(b[i]%2!=k%2){
                cb++;
            }
        }
        if(ca>=cb){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
    return 0;
}