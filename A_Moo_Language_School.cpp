#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t,n,k;
    cin >> t;

    

    while (t--) {
        string s;
        cin>>n>>k;
        cin >> s;
        int freq = 0;
        int count = 0;
        for (int i=0;i<(n/k);i++){
            for (int j=0;j<k;j++){
                if (s[i*k+j]=='1'){freq++;}
            }
            if (freq==k){
                count++;
            }
            freq=0;
        }
        cout<<count<<"\n";
    }

}