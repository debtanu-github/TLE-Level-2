#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
const int MOD = 1e9 + 7;
const int INF = LLONG_MAX >> 1;
signed main(){
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  int n;
  cin >> n;
  int q;
  cin >> q;

  vector<vector<int>> grid(n + 1, vector<int>(n + 1, 0));
  char temp;

  for (int i = 1; i <= n; i++){
    for (int j = 1; j <= n; j++){
      cin >> temp;
      if (temp == '.'){
        grid[i][j] = 0;
      }else{
        grid[i][j] = 1;
      }
    }
  }

  vector<vector<int>> pre(n + 1, vector<int>(n + 1, 0));

  for (int i = 1; i <= n; i++){
    for (int j = 1; j <= n; j++){
      pre[i][j]= grid[i][j] + pre[i - 1][j] + pre[i][j - 1] - pre[i - 1][j - 1];
    }
  }

  int y1, x1, y2, x2;

  for (int i = 0; i < q; i++){
    cin >> x1 >> y1 >> x2 >> y2;
    cout << pre[x2][y2] - pre[x1-1][y2] - pre[x2][y1-1] + pre[x1-1][y1-1] << endl;
  }
}