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
        V<int> cnt(n+1,0);
        F(i,2,n+1){
            int p;
            cin>>p;
            cnt[p]++;
        }
        V<int> g;
        F(i,1,n+1){
            if(cnt[i])g.push_back(cnt[i]);
        }
        g.push_back(1);
        sort(g.rbegin(),g.rend());
        int k=g.size();
        V<int> rem;
        F(i,0,k){
            if(g[i]-(k-i)>0)rem.push_back(g[i]-(k-i));
        }
        int lo=0,hi=n;
        while(lo<hi){
            int m=(lo+hi)/2;
            ll need=0;
            for(int r:rem)need+=max(0,r-m);
            if(need<=m)hi=m;
            else lo=m+1;
        }
        cout<<k+lo<<'\n';
    }

    return 0;
}