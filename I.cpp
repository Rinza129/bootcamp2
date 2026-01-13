#include <bits/stdc++.h>
using namespace std;
void solve() {
    int n;
    cin >> n;
    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    map<int, int> freq;

    for (int x : a) {
        freq[x]++;
    }

    int ans = 0;
    for (auto &p : freq) {
        ans = max(ans, p.second);
    }

    cout << ans << endl;

}
int main(){
  solve();
}

