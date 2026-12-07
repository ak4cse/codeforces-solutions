#include <bits/stdc++.h>
using namespace std;




int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t;cin>>t;
    while(t--){
        long long a,b,c;
        cin>>a>>b>>c;

        if (a>=b){
            cout<<a+c-b<<"\n";
        }
        else{
            if ((a+c-b)>(b-a)){
                cout<<a+c-b<<"\n";
            } else {
                cout<<b-a<<"\n";
            }
        }


    }


}