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
        V<bool> used(n+1,0);
        V<int> sob,rem;
        F(i,0,n){
            int x;
            cin>>x;
            if(x<=n && !used[x])used[x]=1;
            else sob.push_back(x);
        }
        sort(sob.begin(),sob.end());
        F(i,1,n+1){
            if(!used[i])rem.push_back(i);
        }
        int m=sob.size();
        bool f=1;
        F(i,0,m){
            if(sob[i]<=rem[i]*2)f=0;
        }
        if(f)cout<<m<<'\n';
        else cout<<"-1\n";
    }

    return 0;
}