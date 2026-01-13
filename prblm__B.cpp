#include<bits/stdc++.h>
using namespace std;

void solve(){
     int N;
     cin>>N;
     string a;
     stack<string>s;
     for(int i=0;i<N;i++){
         cin>>a;
         s.push(a);
     }
     while(!s.empty()){
         cout<<s.top()<<endl;
         s.pop();
     }
}

int main(){
    solve();
}
