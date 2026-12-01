#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int t;
    if (cin >> t) {
        while (t--) {
            int n, m;
            cin >> n >> m;
            
            vector<long long> v(n);
            for (int i = 0; i < n; ++i) cin >> v[i];
            
            vector<vector<int>> a(n, vector<int>(m));
            for (int i = 0; i < n; ++i) {
                for (int j = 0; j < m; ++j) {
                    cin >> a[i][j];
                }
            }
            
            int ans = m; 
            vector<int> top;
            top.reserve(m);
            
            for (int i = n - 1; i >= 0; --i) {
                sort(a[i].rbegin(), a[i].rend());
                vector<int> nxt;
                nxt.reserve(m);
                
                int p1 = 0, p2 = 0;
                int limit = min(m, (int)(top.size() + a[i].size()));
                
                while (nxt.size() < limit) {
                    if (p1 == (int)top.size()) nxt.push_back(a[i][p2++]);
                    else if (p2 == (int)a[i].size()) nxt.push_back(top[p1++]);
                    else if (top[p1] >= a[i][p2]) nxt.push_back(top[p1++]);
                    else nxt.push_back(a[i][p2++]);
                }
                top = move(nxt);
                long long sum = 0;
                for (int k = 0; k < (int)top.size(); ++k) {
                    sum += top[k];
                    if (sum >= v[i]) {
                        ans = min(ans, k + 1);
                        break;
                    }
                }
            }
            cout << ans << "\n";
        }
    }
    return 0;
}