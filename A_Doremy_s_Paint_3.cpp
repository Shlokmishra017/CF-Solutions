#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin >> n;
        map<int, int> freq;
        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
            freq[x]++;
        }
        if (freq.size() >= 3) {
            cout << "No\n";
        } else if (freq.size() == 1) {
            cout << "Yes\n";
        } else {
            auto it = freq.begin();
            int c1 = it->second;
            int c2 = next(it)->second;
            if (abs(c1 - c2) <= 1) {
                cout << "Yes\n";
            } else {
                cout << "No\n";
            }
        }
            
    }
}