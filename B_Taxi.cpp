#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int c[5]={};
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        c[x]++;
    }
    int ans=0;
    ans+=c[4];
    int pairs=min(c[1],c[3]);
    ans+=c[3];
    c[1]-=pairs;
    ans+=c[2]/2;
    if(c[2]%2){
        ans++;
        c[1]-=2;
    }
    if(c[1]<0){
        c[1]=0; 
    }
    while(c[1]>0){
        ans++;
        c[1]-=4;
    }
    cout<<ans<<endl;
}
