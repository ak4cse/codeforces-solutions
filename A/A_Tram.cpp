//ps- 116A  take entry and exit of a tram across n stops and calculate max capacity

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    int n; cin>>n;
    int cap=0,cur=0;
    while (n--){
        int a,b; cin>>a>>b;
        cur+=(b-a);
        if (cur>cap) cap=cur;
    }
    cout<<cap<<'\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    // cin >> T; // Comment out for single testcase
    while (T--) {
        solve();
    }
    return 0;
}

//note- framing of qn was good, core logic seemed easy after 5 min thinking
//did forgot to initialize cur and cap in 1st submission causing the error.