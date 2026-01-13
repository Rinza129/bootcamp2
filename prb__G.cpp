#include<bits/stdc++.h>
using namespace std;

void solve(){
     int n;
     cin>>n;
     map<string,int>mp;
     while(n--){
        string s;
        cin>>s;

        if(mp.find(s)==mp.end()){
           cout<<"OK"<<endl;
           mp[s]=0;
        }else{
            mp[s]++;
            string name=s+to_string(mp[s]);
            cout<<name<<endl;
            mp[name]=0;
        }
     }

}

int main(){
    solve();
}

