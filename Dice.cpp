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
        vector<int> dp(n + 1, 0);
        dp[0]=1;
        
        for(int i=0;i<=n;i++) {
            for(int j=1;j<=6;j++) {
                if(i>=j) {
                    dp[i]=(dp[i]+dp[i-j])%MOD;
                }
            }
        }
        
        cout<<dp[n]<<endl;
        
    }
    return 0;
}
