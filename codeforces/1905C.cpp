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
        string s;
        cin>>s;
        int mx=0;
        V<int> pos;
        for(int i=n-1;i>=0;--i){
            if((s[i]-'a')>=mx){
                mx=s[i]-'a';
                pos.push_back(i);
            }
        }
        reverse(pos.begin(),pos.end());
        int j=0;
        F(i,0,(int)pos.size()){
            if(s[pos[i]]==s[pos[0]])j++;
        }
        F(i,0,(int)pos.size()/2)swap(s[pos[i]],s[pos[(int)pos.size()-1-i]]);
        if(is_sorted(s.begin(),s.end()))cout<<(int)pos.size()-j<<'\n';
        else cout<<"-1\n";
    }

    return 0;
}