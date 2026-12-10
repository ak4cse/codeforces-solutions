//ps- 103A check if any if input binary is 1.

#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    int n;cin>>n;
    int sum=0;
    while(n--){
        int a;cin>>a;sum+=a;
    }
    if (sum>0) cout<<"HARD\n";
    else cout<<"EASY\n";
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

/*
    notes:
        its easy.

*/