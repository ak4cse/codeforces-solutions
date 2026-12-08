#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    string s,t;
    cin>>s;
    cin>>t;

    reverse(s.begin(),s.end());
    if (s==t) cout<<"YES";
    else cout<<"NO";
}