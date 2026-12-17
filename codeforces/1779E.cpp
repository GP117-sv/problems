#include "bits/stdc++.h"
using namespace std;
#define V vector
#define F(i,l,r) for(int i=l;i<r;++i)
typedef long long ll;

void solve(){
int n;
cin>>n;
V<int> ord(n),d(n);
F(i,0,n){
    string s(n,'1');
    s[i]='0';
    cout<<"? "<<i+1<<' '<<s<<endl;
    cin>>d[i];
    if(d[i]<0)exit(0);
    ord[i]=i;
}
sort(ord.begin(),ord.end(),[&](int x,int y){
    return d[x]>d[y];
});
string res(n,'0');
ll s=0;
F(i,1,n+1){
int u=ord[i-1];
s+=d[u];
res[u]='1';
if(s==(ll)i*(i-1)/2+(ll)i*(n-i))break;
}
cout<<"! "<<res<<endl;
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
