#include<bits/stdc++.h>
using namespace std;

void solve(){
     int n;
     cin>>n;
     vector<int>v(2*n);

     for(int i=0;i<2*n;i++){
         cin>>v[i];
     }
     set<int>t;
     int cont=0,maximum=0;
     for(auto x:v){
         if(t.find(x)==t.end()){
             t.insert(x);
             cont++;
         }else{
             t.erase(x);
            cont--;
         }
         maximum=max(cont,maximum);
     }
     cout<<maximum<<endl;

}

int main(){
    solve();
}

