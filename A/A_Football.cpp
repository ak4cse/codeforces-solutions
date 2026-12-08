#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    string s;
    cin>>s;
    pair<int,int> cnt={0,0};  

    for (char c:s){
        if (c=='1'){
            cnt.second++;
            cnt.first=0;
        } else {
            cnt.first++;
            cnt.second=0;
        }

        if (cnt.first>=7||cnt.second>=7) break;
    }
    if (cnt.first>=7||cnt.second>=7) cout<<"YES\n";
    else cout<<"NO\n";

}