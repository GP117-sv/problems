#include <bits/stdc++.h>
using namespace std;
#define V vector
#define F(i,l,r) for(int i=l;i<r;++i)
typedef long long ll;
#define inf -1e9

int n,k,res;
string s;
V<V<int>> adj;
V<bool> done;
V<int> sz,cpar;

int calcSz(int u,int p){
   sz[u]=1;
   for(int v:adj[u]){
      if(v!=p && !done[v])sz[u]+=calcSz(v,u);
   }
   return sz[u];
}

int findCen(int u,int p,int tot){
   for(int v:adj[u]){
      if(v!=p && !done[v] && 2*sz[v]>tot)return findCen(v,u,tot);
   }
   return u;
}

V<int> wf,pp,ss,pf,pr,f,b;

int col(int u,int p,int ip){
   int i=wf.size(),a=0,r=0;
   if(p>=0){
      a=((s[p]-s[u])%26+26)%26;
      r=((s[u]-s[p])%26+26)%26;
   }
//    cerr<<a<<' '<<r<<'\n';
   wf.push_back(a);
   pp.push_back(ip);
   ss.push_back(1);
   pf.push_back(ip<0?0:pf[ip]+a);
   pr.push_back(ip<0?0:pr[ip]+r);
   for(int v:adj[u]){
      if(v!=p && !done[v])ss[i]+=col(v,u,i);
   }
   return ss[i];
}

void proc(int cen){
   wf.clear();
   pp.clear();
   ss.clear();
   pf.clear();
   pr.clear();
   int m=col(cen,-1,-1),kk=min(k,25*(m-1)),w=kk+1;
   F(i,0,w)b[m*w+i]=0;
   for(int i=m-1;i>=0;--i){
      int* bi=&b[i*w];
      int* sk=&b[(i+ss[i])*w];
      int* tk=&b[(i+1)*w];
    //   cerr<<"DBG!!!!:\n";
      int ww=wf[i];
      F(j,0,w){
         bi[j]=sk[j];
        //  cerr<<bi[j]<<"ANTES!!";
         if(j>=ww)bi[j]=max(bi[j],tk[j-ww]+1);
        //  cerr<<bi[j]<<"DESPUES\n";
      }
   }
   F(x,0,m*w)f[x]=inf;
   f[0]=0;
   F(i,0,m){
      int* fi=&f[i*w];
      int kt=kk-pr[i];
      if(kt>=0){
         int* bn=&b[(i+1)*w];
         int tp=min(kk,kt);
         F(j,0,tp+1){
            if(fi[j]>=0)res=max(res,fi[j]+1+bn[min(kk,kt-j)]);
         }
      }
      int x=i+1;
      if(x<m){
         int ch=pf[i]-pf[pp[x]];
         int* fx=&f[x*w];
         F(j,0,w-ch){
            if(fi[j]>=0)fx[j+ch]=max(fx[j+ch],fi[j]+1);
         }
      }
      x=i+ss[i];
      if(i && x<m){
         int ch=pf[pp[i]]-pf[pp[x]];
         int* fx=&f[x*w];
         F(j,0,w-ch){
            if(fi[j]>=0)fx[j+ch]=max(fx[j+ch],fi[j]);
         }
      }
   }
}

void descompose(int u,int prv){
   int cen=findCen(u,-1,calcSz(u,-1));
   //cerr<<"CEN!!: "<<cen<<endl;
   proc(cen);
   done[cen]=1;
   cpar[cen]=prv;
   for(int v:adj[cen]){
      if(!done[v])descompose(v,cen);
   }
}

int main(){
   ios_base::sync_with_stdio(false);cin.tie(0);

   int tt;
   cin>>tt;
   while(tt--){
      cin>>n>>k>>s;
      adj.assign(n+1,{});
      F(i,1,n){
         int u,v;
         cin>>u>>v;
         u--;v--;
         adj[u].push_back(v);
         adj[v].push_back(u);
      }
      done.assign(n+1,0);
      cpar.assign(n+1,-1);
      sz.assign(n+1,0);
      f.assign((n+1)*(min(k,25*(n-1))+1),0);
      b.assign(f.size(),0);
      res=0;
      descompose(0,-1);
      cout<<res<<'\n';
   }

return 0;
}