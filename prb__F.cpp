#include<bits/stdc++.h>
using namespace std;

void solve(){
     int n;
     cin>>n;

     map<int,string,greater<int>>mp;

     for(int i=0;i<n;i++){
         string s;
         int y;
         cin>>s>>y;
         mp[y]=s;

     }
     for(auto &p:mp){
        cout<<p.second<<endl;
     }


}

int main(){
    int T;
    cin>>T;
    while(T--){
       solve();
    }
}

