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
        int n,m,k;
        cin>>n>>m>>k;
        vector<int> a(n);
        vector<int> b(m);
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++) cin>>b[i];
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
        int left=0;
        int right=0;
        int ans=0;
        while(left<n&&right<m) {
            if((a[left]-k<=b[right])&&(a[left]+k>=b[right])) {
                ans++;
                left++;
                right++;
            }
            else if(a[left]>b[right]) {
                right++;
            }
            
            else {
                left++;
            }
        }
        
        cout<<ans<<endl;
        
        
        
    }
    return 0;
}
