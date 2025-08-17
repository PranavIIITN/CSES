#include <bits/stdc++.h>
using namespace std;

#define int long long
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)

const int MOD = 1000000007; // 1e9+7

signed main() {
    fastio;  
    int t;
    // cin >> t; 
    t=1;
    while (t--) {
        int n;
        cin>>n;
        vector<int> a(n);
        set<int> s;
        for(int i=0;i<n;i++) {
            cin>>a[i];
            s.insert(a[i]);
        }
        cout<<s.size()<<endl;
        
    }
    return 0;
}
