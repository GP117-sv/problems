#include "bits/stdc++.h"
using namespace std;
#define V vector
#define F(i,l,r) for(int i=l;i<r;++i)
typedef long long ll;
#define maxn 200009
 
int tin[maxn],tout[maxn],timer=0;
V<int> adj[maxn];
ll a[maxn],aa[maxn],tr[4*maxn];
 
void dfs(int u,int p=0){
    tin[u]=++timer;
    aa[timer]=a[u];
    for(int v:adj[u]){
        if(v!=p)dfs(v,u);
    }
    tout[u]=timer;
}
 
void build(int n,int b,int e){
    if(b==e){
        tr[n]=aa[b];
        return;
    }
    int m=(b+e)/2;
    build(n<<1,b,m);
    build(n<<1|1,m+1,e);
    tr[n]=tr[n<<1]+tr[n<<1|1];
}
 
void upd(int n,int b,int e,int p,int x){
    if(b==e){
        tr[n]=x;
        return;
    }
    int m=(b+e)/2;
    if(p<=m)upd(n<<1,b,m,p,x);
    else upd(n<<1|1,m+1,e,p,x);
    tr[n]=tr[n<<1]+tr[n<<1|1];
}
 
ll query(int n,int b,int e,int l,int r){
    if(b>r || e<l)return 0;
    if(b>=l && e<=r)return tr[n];
    int m=(b+e)/2;
    return query(n<<1,b,m,l,r)+query(n<<1|1,m+1,e,l,r);
}
 
void solve(){
int n,q;
cin>>n>>q;
F(i,1,n+1)cin>>a[i];
F(i,1,n){
    int u,v;
    cin>>u>>v;
    adj[u].push_back(v);
    adj[v].push_back(u);
}
dfs(1);
build(1,1,n);
while(q--){
    int op;
    cin>>op;
    if(op==1){
        int s,x;
        cin>>s>>x;
        upd(1,1,n,tin[s],x);
    }else{
        int s;
        cin>>s;
        cout<<query(1,1,n,tin[s],tout[s])<<'\n';
    }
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
