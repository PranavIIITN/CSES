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
        vector<int> c(n);
        for(int i=0;i<n;i++) cin>>c[i];
        sort(c.begin(),c.end());
        
        vector<int> dp(x+1, MOD);
        dp[0]=0;
        
        
        for(int i=1;i<x+1;i++) {
            for(int j=0;j<n;j++) {
                if(i-c[j]>=0) {
                    dp[i]=min(dp[i-c[j]]+1,dp[i]);
                }
            }
        }
        
        // for(int i=0;i<x+1;i++) cout<<dp[i]<<" ";
        // cout<<endl;
        if(dp[x]==MOD) dp[x]=-1;
        cout<<dp[x]<<endl;
        
    }
    return 0;
}
