//ps-226B for t times find a substring and reverse it 


#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    int n,t;cin>>n>>t;
    string s;
    cin>>s;
    while(t--){
        for (int i=0; i<n;i++){
            if (s[i]=='B'&&s[i+1]=='G'){
                s[i]='G';s[i+1]='B';i++;
            }
        }
    }
    cout<<s;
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

//prob is easy than it appeared.
//traversed the string with manual loop and find B and then G and then update them. t times