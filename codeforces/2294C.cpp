#include "bits/stdc++.h"
using namespace std;
#define V vector
#define F(i,l,r) for(int i=l;i<r;++i)
typedef long long ll;

int main(){
    ios_base::sync_with_stdio(false);cin.tie(nullptr);

    int tt;
    cin>>tt;
    while(tt--){
        int n;
        cin>>n;
        V<ll> ps(n+1,0);
        F(i,1,n+1){
            ll x;
            cin>>x;
            ps[i]=ps[i-1]+x;
        }
        map<ll,ll> cnt;
        ll res=0;
        for(int i=n-2;i>=1;--i){
            cnt[ps[i+1]]++;
            if(!~ps[i]){
                if(!~ps[n])res+=(n-1)-i;
            }else{
                ll num=ps[i]*(ps[n]+1),dem=ps[i]+1;
                if(!(num%dem)){
                    ll tar=num/dem;
                    if(cnt.count(tar))res+=cnt[tar];
                }
            }
        }
        cout<<res<<'\n';
    }

    return 0;
}