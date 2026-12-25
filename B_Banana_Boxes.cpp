#include<bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin>>n;
    vector<int> arr(n+1);
    for(int i=1;i<=n;i++){
        int p;
        cin>>p;
        arr[p]=i;
    }
    long long dist=0;
    int temp=1;
    for(int i=n;i>=1;i--){
       dist+=abs(arr[i]-temp);
       temp=arr[i];
    }
    cout<<dist<<endl;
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