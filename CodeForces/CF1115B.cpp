#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
   
    int t;
    cin >> t;
    while (t--) {
       
    int n;
    cin >> n;
    string s;
    cin >> s;
    
    int n0 = 0, n1 = 0;
    int k0 = 0, k1 = 0;
    for (int i = 0; i < n; i++) {
        if (s[i] == '0') n0++;
        else n1++;
        
        if (i == 0 || s[i] != s[i - 1]) {
            if (s[i] == '0') k0++;
            else k1++;
        }
    }
    
    int delta_n = n0 - n1;
    int max_len = -1;
    
    
    for (int d = -1; d <= 1; d++) {
        if (abs(delta_n - d) <= 1) {
            int min_r1 = max(0, -d);
            int max_r1 = min(k1, k0 - d);
            
            if (min_r1 <= max_r1) {
                int current_len = 2 * max_r1 + d;
                max_len = max(max_len, current_len);
            }
        }
    }
    
    if (max_len == -1) {
        cout << -1 << "\n";
    } else {
        cout << n - max_len << "\n";
    }


    }
    
    return 0;
}