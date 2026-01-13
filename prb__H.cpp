#include<bits/stdc++.h>
using namespace std;

void solve(){
     int n;
     cin>>n;
     set<string>mp;
     while(n--){
        string s;
        cin>>s;

        if(mp.find(s)==mp.end()){
           cout<<"NO"<<endl;
           mp.insert(s);
        }else{

            cout<<"YES"<<endl;

        }
     }

}

int main(){
    solve();
}


