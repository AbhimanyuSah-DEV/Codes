#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    int t;
    cin>>t;
        while (t--) {
            int n, m;
            cin >> n >> m;

            bool has_letter[26] = {false};

            for (int i = 0; i < n; ++i) {
                string word;
                cin >> word;
                has_letter[word[0] - 'a'] = true;
            }
            bool possible = true;

            for (int i = 0; i < m; ++i) {
                string abb;
                cin >> abb;
                for (char c : abb) {
                    if (!has_letter[c - 'A']) {
                        possible = false;
                    }
                }
            }

            if (possible) {
                cout << "YES\n";
            } else {
                cout << "NO\n";
            }
        }
    return 0;
}