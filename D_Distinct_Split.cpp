#include <bits/stdc++.h>
using namespace std;
void fun(){
    int n;
    string s;
    cin >> n >> s;
    vector<int> right(26, 0),left(26, 0);
    for(char c : s){
        right[c - 'a']++;
    }
    int ans = 0;
    for (int i = 0; i < n - 1; i++) {
        int idx = s[i] - 'a';
        right[idx]--;
        left[idx]++;

        int distinct_sum = 0;
        for (int c = 0; c < 26; c++) {
            if (left[c] > 0) distinct_sum++;
            if (right[c] > 0) distinct_sum++;
        }
        ans = max(ans, distinct_sum);
    }
    cout << ans << '\n';

}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    int t;
    cin >> t;
    while(t--){
        fun();
    }
    return 0;
}