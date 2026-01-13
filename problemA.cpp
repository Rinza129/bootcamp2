#include<bits/stdc++.h>
using namespace std;

void solve(){
     int N;
     cin>>N;
     vector<int>v(N);

     for(int i=0;i<N;i++){
         cin>>v[i];
     }
     int x; cin>>x;

     int a,b;
     cin>>a>>b;
      v.erase(v.begin()+(x-1));
     v.erase(v.begin()+(a-1),v.begin()+(b-1));

     int c=v.size();
     cout<<c<<endl;
     for(int i=0;i<c;i++){
        cout<<v[i]<<" ";
     }
     cout<<endl;
}

int main(){
    solve();
}
