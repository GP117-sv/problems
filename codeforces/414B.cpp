#include "bits/stdc++.h"
using namespace std;
#define V vector
#define F(i,l,r) for(int i=l;i<r;++i)
typedef long long ll;

const int mod=1e9+7;

int main(){
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
    // freopen(".out", "w", stdout);
    // freopen(".in", "r", stdin);
    
    int n,k;
    cin>>n>>k;
    V<V<int>> dp(k+1,V<int>(n+1,0));
    F(i,1,n+1)dp[1][i]=1;
    F(i,2,k+1){
        F(j,1,n+1){
            if(!dp[i-1][j])continue;
            for(int mult=j;mult<=n;mult+=j){
                dp[i][mult]=(dp[i][mult]+dp[i-1][j])%mod;
            }
        }
    }
    int res=0;
    F(i,1,n+1)res=(res+dp[k][i])%mod;
    cout<<res<<'\n';

    return 0;
}