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
        int n,x;
        cin>>n>>x;
        vector<int> p(n);
        for(int i=0;i<n;i++) cin>>p[i];
        sort(p.begin(),p.end());
        int left=0;
        int right=n-1;
        int ans=0;
        while(left<=right) {
            if(p[left]+p[right]<=x) {
                ans++;
                left++;
                right--;
            }
            else {
                ans++;
                right--;
            }
            
        }
        
        cout<<ans<<endl;
        
        
        
    }
    return 0;
}
