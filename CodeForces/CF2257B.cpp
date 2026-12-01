#include <iostream>
#include <vector>
using namespace std;

int main() {
   
    int t;
    cin >> t;
        while (t--) {
            int n, m;
            cin >> n >> m;

            vector<long long> a(n), b(m);
            for (int i = 0; i < n; ++i)
            cin >> a[i];
            for (int i = 0; i < m; ++i) 
            cin >> b[i];

            long long hits_a = a[0] + n - 1;
            long long hits_b = b[0] + m - 1;

            // if (hits_a >= hits_b) {
            //     cout << 1 << "\n";
            // } else {
            //     cout << 2 << "\n";
            // }
            int beaLives=0;
            int verLives=0;
            for(int i = 0; i < n; ++i) {
               if(i==n-1) beaLives+=a[i];
               else{
                beaLives+=a[i]-(a[i+1]-1);
               }
            }
            for(int i = 0; i < m; ++i) {
               if(i==m-1) verLives+=b[i];
               else{
                verLives+=b[i]-(b[i+1]-1);
               }
            }
            
            if(beaLives>=verLives) cout<<1<<endl;
            else cout<<2<<endl;
        }
    
    return 0;
}