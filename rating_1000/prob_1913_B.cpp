#include <iostream>
using namespace std;

/*
binary string s -> only 0 and 1

2 operations can be performed -> i. delete one char from s -> costs 1 coin
    ii. swap any pair of chars in s -> 0 coins costed(free operation)

after performing ops string 't' is made out of 's'
t is good if -> t[i] != s[i] for 0 <= i <= t.length()
empty string is always good

minimum total cost to make a good string 't'

Input ->
no. of testcases(10^4)
string s (2*10^5)
the total length of all strings 's' does not excees 2*10^5

Output ->
print one integer i.e. the minm total cost to make string 't' good
*/
int make_good_string(string& s) {
    int zeros = 0;
    int ones = 0;

    int n = s.length();

    for(int i=0; i<n; i++) {
        if (s[i] == '0') zeros++;
        else ones++;
    }
    int ans = 0;

    for(int i=0; i<n; i++) {
        if (s[i] == '0') {
            if (ones) ones--;
            else {
                ans = n - i;
                return ans;
            }
        } else {
            if (zeros) zeros--;
            else {
                ans = n - i;
                return ans;
            }
        }
    }
    return ans;
}
int main() {
    int t;
    cin >> t;

    while(t--) {
        string s;
        cin >> s;
        int ans = make_good_string(s);
        cout << ans << endl;
    }

    return 0;
}

