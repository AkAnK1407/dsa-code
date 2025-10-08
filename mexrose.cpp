#include <bits/stdc++.h>
using namespace std;
typedef  long long ll;


void solve()
{
  int n,k;
  cin>>n>>k;
  vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    map<int,int>m;
    for(auto v:a)m[v]++;
    int cnt=0;
    for(int i=0;i<k;i++){
        if(m[i]==0)cnt++;
    }
    int chk=m[k];
    cout<<max(cnt,chk)<<endl;
}

signed main() {
  
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int t=1;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}


