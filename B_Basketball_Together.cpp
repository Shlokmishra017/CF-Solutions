#include<bits/stdc++.h>
using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n,d;
    cin>>n>>d;
    vector<long long> p(n);
    for (int i = 0; i < n; ++i) {
        cin >> p[i];
    }
    sort(p.rbegin(), p.rend());
    long long remaining_players = n;
    long long wins = 0;
    for (int i = 0; i < n; ++i) {
        long long needed = (d / p[i]) + 1;
        if (needed <= remaining_players) {
            remaining_players -= needed;
            wins++;
        } else {
            break;
        }
    }
    cout << wins << "\n";
    return 0;
}