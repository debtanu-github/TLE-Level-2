#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
const int MOD = 1e9 + 7;
const int INF = LLONG_MAX >> 1;
signed main() {
    ios::sync_with_stdio(false); cin.tie(NULL);
    int n; cin >> n;
    vector<int>v(n);
    vector<int>pre(n);
    vector<int>u(n);
    int sum=0;

    for(int i=0; i<n; i++){
      cin>>v[i];
      sum+=v[i];
      pre[i]=sum;
    }

    u=v;
    sort(u.begin(),u.end());
    sum=0;
    for(int i=0; i<n; i++){
      sum+=u[i];
      u[i]=sum;
    }

    int m; cin>>m;
    vector<int>type(m);
    vector<int>l(m);
    vector<int>r(m);

    for(int i=0; i<m; i++){
      cin>>type[i]>>l[i]>>r[i];
      if(type[i]==1){
        if(l[i]>1){
          cout<<pre[r[i]-1]-pre[l[i]-2]<<endl;
        }else{
          cout<<pre[r[i]-1]<<endl;
        }
      }else{
        if(l[i]>1){
          cout<<u[r[i]-1]-u[l[i]-2]<<endl;
        }else{
          cout<<u[r[i]-1]<<endl;
        }
      }
    }
}