#include <bits/stdc++.h>
using namespace std;




int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t;cin>>t;
    while(t--){
        int ans = 0;
        bool foundOne = false;
        string s;
        cin>>s;

        for (char c : s) {
            if (c == '1')
                foundOne = true;
            else if (foundOne)
                ans++;
        }

        cout << ans << '\n';

            }


}