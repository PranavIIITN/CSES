#include <bits/stdc++.h>
using namespace std;

#define int long long
#define fastio ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL)

const int MOD = 1000000007; // 1e9+7



signed main() {
    fastio;  
    int tt;
    // cin >> t; 
    tt=1;
    while (tt--) {
        int n,m;
        cin>>n>>m;
        vector<int> h(n);
        vector<int> t(m);
        multiset<int> ms;
        for(int i=0;i<n;i++) {
            cin>>h[i];
            ms.insert(h[i]);
        }
        for(int i=0;i<m;i++) cin>>t[i];
        
        for(int i=0;i<m;i++) {
            auto it=ms.upper_bound(t[i]);
            
            if(it==ms.begin()) {
                cout<<-1<<endl;
            }
            else {
                it--;
                cout<<*it<<endl;
                ms.erase(it);
            }
        }
        
        
        
    }
    return 0;
}
