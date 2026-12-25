#include<bits/stdc++.h>
using namespace std;
void solve(){
    int n;
    long long x,y;
    cin>> n >> x >> y;
    vector<long long> a(n);
    for(int i=0;i<n;i++){
        cin>> a[i];
    }
    map<pair<long long,long long>,long long>freq;
    long long ans=0;
    for(int i=0;i<n;i++){
        long long rx=a[i]%x;
        long long ry=a[i]%y;
        long long tarx;
        tarx= (x-rx)%x;
        ans+=freq[{tarx,ry}];
        freq[{rx,ry}]++;
    }
    cout<< ans << "\n";
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--){
        solve();
    }
}
