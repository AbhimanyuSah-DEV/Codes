#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
           int n;
    cin >> n;
    string s;
    cin >> s;
    int even_p1 = 1, even_p2 = 1;
    for (int i = 0; i < n; i += 2) {
        char expected_p1 = ((i / 2) % 2 == 0) ? '0' : '1';
        char expected_p2 = ((i / 2) % 2 == 0) ? '1' : '0';
        
        if (s[i] != '?' && s[i] != expected_p1) even_p1 = 0;
        if (s[i] != '?' && s[i] != expected_p2) even_p2 = 0;
    }

    int odd_p1 = 1, odd_p2 = 1;
    for (int i = 1; i < n; i += 2) {
        char expected_p1 = ((i / 2) % 2 == 0) ? '0' : '1';
        char expected_p2 = ((i / 2) % 2 == 0) ? '1' : '0';
        
        if (s[i] != '?' && s[i] != expected_p1) odd_p1 = 0;
        if (s[i] != '?' && s[i] != expected_p2) odd_p2 = 0;
    }
    long long ways_even = even_p1 + even_p2;
    long long ways_odd = odd_p1 + odd_p2;
    long long ans = (ways_even * ways_odd) % 998244353;
    
    cout << ans << "\n";
    }
    return 0;
}