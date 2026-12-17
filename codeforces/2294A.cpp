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
        string s;
        cin>>n>>s;
        int res=0;
        F(i,0,n){
            if(s[i]==s[0])res++;
            else break;
        }
        cout<<res<<'\n';
    }

    return 0;
}