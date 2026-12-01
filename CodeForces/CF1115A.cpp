#include <iostream>
#include <vector>
#include <algorithm>
#include <unordered_map>

using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        unordered_map<int, int> mp;
        int mx = 0;
        int dom = 0;
        int total = 0;

        for (int i = 0; i < n; i++) {
            cin >> a[i];
            mp[a[i]]++;
            total += a[i];
            if (mp[a[i]] > mx) {
                mx = mp[a[i]];
                dom = a[i];
            }
        }

        if (mx <= (n + 1) / 2) {
            cout << total << "\n";
        } else {
            int sum = 0;
            for (auto p : mp) {
                if (p.first != dom) {
                    sum += p.first * p.second;
                }
            }
            int rem = n - mx;
            int usable_dom = min(mx, rem + 2);
            int ans = sum + usable_dom * dom;
            cout << ans << "\n";
        } 
    }
    return 0;
}