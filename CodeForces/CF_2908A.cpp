#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
    int n, m;
    cin >> n >> m;
    
    vector<int> freq(2 * m + 1, 0);
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        freq[a]++;
    }
    
    vector<int> suffix_count(m + 2, 0);
    for (int i = m; i >= 1; --i) {
        suffix_count[i] = suffix_count[i + 1] + freq[i];
    }
    
    int max_carrots = 0;
    for (int x = 1; x <= m; ++x) {
        int current = suffix_count[x] + (2 * x <= m ? freq[2 * x] : 0);
        max_carrots = max(max_carrots, current);
    }
    
    cout << max_carrots << "\n";
  } 
   return 0;

}