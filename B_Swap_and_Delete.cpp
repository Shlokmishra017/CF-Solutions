#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        string s;
        cin >> s;

        int zeroCount = 0;
        int oneCount = 0;
        for (char bit : s) {
            if (bit == '0') {
                zeroCount++;
            } else {
                oneCount++;
            }
        }

        int remainingDeletions = 0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '0') {
                if (oneCount == 0) {
                    remainingDeletions = s.size() - i;
                    break;
                }
                oneCount--;
            } else {
                if (zeroCount == 0) {
                    remainingDeletions = s.size() - i;
                    break;
                }
                zeroCount--;
            }
        }

        cout << remainingDeletions << '\n';
    }
}
