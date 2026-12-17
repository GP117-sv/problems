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
        ll x,k;
        cin>>x>>k;
        int mn=(3*k)/2,mx=(5*k+1)/2;
        if(x>=mn && x<=mx)cout<<"YES\n";
        else cout<<"NO\n";
    }

    return 0;
}