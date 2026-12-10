#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define endl '\n'

void solve() {
    ll n;
    cin>>n;
    if (n%2==0) cout<<n/2;
    else cout<<-(n+1)/2;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T = 1;
    // cin >> T; // UnComment for multiple testcase
    while (T--) {
        solve();
    }
    return 0;
}


//qn was easy , large int handling needed (used ll), simplified fn with logic;
//used ll for loop i***
//ok sub1 got TLE, handling ll with loop is causing tle, have to go formulawise.
//solved the series to get sum.
/*
sub1 for reference.
#include <bits/stdc++.h>
using namespace std;
 
#define ll long long
#define pb push_back
#define all(x) (x).begin(), (x).end()
#define endl '\n'
 
void solve() {
    ll n;
    cin>>n;
    ll ans=0;
    for (ll i=1;i<=n;i++){
        if (i%2==0) ans+=i;
        else ans-=i;
    }
    cout<<ans<<'\n';
}
 
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int T = 1;
    // cin >> T; // UnComment for multiple testcase
    while (T--) {
        solve();
    }
    return 0;
}*/