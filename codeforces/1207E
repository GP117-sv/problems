#include "bits/stdc++.h"
using namespace std;
#define V vector
#define F(i,l,r) for(int i=l;i<r;++i)
typedef long long ll;

void solve(){
cout<<"? ";
F(i,1,101)cout<<i<<' ';
cout<<endl;
int got;
cin>>got;
if(!~got)exit(0);
cout<<"? ";
F(i,1,101)cout<<(i<<7)<<' ';
cout<<endl;
int gott;
cin>>gott;
if(!~gott)exit(0);
int lo=(1<<7)-1,hi=lo<<7,res=(got&hi)|(gott&lo);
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
