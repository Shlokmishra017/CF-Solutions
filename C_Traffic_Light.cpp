#include<bits/stdc++.h>
using namespace std;
void  solve(){
    int n;
    char c;
    cin >> n >> c;
    string s;
    cin >> s;
    if(c == 'g'){
        cout << 0 << endl;  
        return ;
    }
    s += s;
    int max_wait = 0;
    int last_green = -1;
    for (int i = 2 * n - 1; i >= 0; --i) {
        if (s[i] == 'g') {
            last_green = i;
        }
        if (s[i] == c && last_green != -1) {
            max_wait = max(max_wait, last_green - i);
        }
    }

    cout << max_wait << "\n";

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