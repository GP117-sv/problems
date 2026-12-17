#include "bits/stdc++.h"
using namespace std;
#define V vector
#define F(i,l,r) for(int i=l;i<r;++i)
typedef long long ll;
#define maxn 200009

int tin[maxn],tout[maxn],timer=0,a[maxn],aa[maxn],tr[4*maxn],lazy[4*maxn];
V<int> adj[maxn];

void push(int n,int b,int e){
    if(!lazy[n])return;
    tr[n]+=lazy[n]*(e-b+1);
    if(b!=e){
        lazy[n<<1]+=lazy[n];
        lazy[n<<1|1]+=lazy[n];
    }
    lazy[n]=0;
}

void build(int n,int b,int e){
    lazy[n]=0;
    if(b==e){
        tr[n]=aa[b];
        return;
    }
    int m=(b+e)/2;
    build(n<<1,b,m);
    build(n<<1|1,m+1,e);
    tr[n]=tr[n<<1]+tr[n<<1|1];
}

void upd(int n,int b,int e,int i,int j,int x){
    push(n,b,e);
    if(b>j || e<i)return;
    if(b>=i && e<=j){
        lazy[n]=x;
        push(n,b,e);
        return;
    }
    int m=(b+e)/2;
    upd(n<<1,b,m,i,j,x);
    upd(n<<1|1,m+1,e,i,j,x);
    tr[n]=tr[n<<1]+tr[n<<1|1];
}

int query(int n,int b,int e,int l,int r){
    push(n,b,e);
    if(b>r || e<l)return 0;
    if(b>=l && e<=r)return tr[n];
    int m=(b+e)/2;
    return query(n<<1,b,m,l,r)+query(n<<1|1,m+1,e,l,r);
}

void dfs(int u,int p=0){
    tin[u]=++timer;
    aa[timer]=a[u];
    for(int v:adj[u]){
        if(v!=p)dfs(v,u);
    }
    tout[u]=timer;
}

void solve(){
int n,q;
cin>>n>>q;
F(i,1,n){
    int u,v;
    cin>>u>>v;
    adj[u].push_back(v);
    adj[v].push_back(u);
}
dfs(1);
build(1,1,n);
while(q--){
    int p,x;
    cin>>p>>x;
    upd(1,1,n,tin[p],tout[p],x);
}
F(i,1,n+1)cout<<query(1,1,n,tin[i],tin[i])<<' ';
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
