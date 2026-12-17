#include "bits/stdc++.h"
using namespace std;
#define V vector
#define F(i,l,r) for(int i=l;i<r;++i)
typedef long long ll;
#define maxn 200009

int tin[maxn],tout[maxn],timer=0;
V<int> adj[maxn],tour;
ll a[maxn];

void dfs(int u,int p=0){
    tin[u]=++timer;
    tour.push_back(u);
    for(int v:adj[u]){
        if(v!=p)dfs(v,u);
    }
    tout[u]=timer;
}

void solve(){
int n,q;
cin>>n>>q;
F(i,2,n+1){
    int p;
    cin>>p;
    adj[p].push_back(i);
    adj[i].push_back(p);
}
dfs(1);
while(q--){
    int u,k;
    cin>>u>>k;
    int sz=tout[u]-tin[u]+1;
    if(sz<k){
        cout<<"-1\n";
        continue;
    }
    cout<<tour[tin[u]+k-2]<<'\n';
}
}

int main(){
    ios_base::sync_with_stdio(false);cin.tie(nullptr);
    // freopen(".out", "w", stdout);
    // freopen(".in", "r", stdin);

    int tt=1;
    // cin>>tt;
    while(tt--)solve();

    return 0;
}
