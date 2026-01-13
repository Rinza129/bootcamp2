#include<bits/stdc++.h>
using namespace std;

void solve(){
     int n;
     cin>>n;
     vector<int>a(n);

     for(int i=0;i<n;i++){
         cin>>a[i];
     }
     set<int>v;
     for(int x:a){
        v.insert(x);
     }

     if(v.size()<2){
        cout<<"NO"<<endl;
     }else{
         auto it=v.begin();
         ++it;
         cout<<*it<<endl;
     }




}

int main(){
    solve();
}


