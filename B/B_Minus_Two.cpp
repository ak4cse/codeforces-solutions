#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t;
    cin >> t;

    

    while (t--) {
        int n;cin>>n;
        int odd=0;
        int m2=0;
        int m4=0;
        for (int i=0; i<n;i++){
            long long x;
            cin>>x;
            if (x%2==1){odd++;}
            else if (x%4==0){m4++;}
            else{m2++;}
        }
        cout<<max({odd,m2,m4})<<"\n";
    
    
    }


}