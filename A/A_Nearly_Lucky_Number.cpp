#include <bits/stdc++.h>
using namespace std;


int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    long long n;
    cin>>n;
    int cnt=0;
    while (n>0){
        if (n%10==4||n%10==7) {
            cnt++;
        }
        n/=10;
    }
    cout<< (cnt==4||cnt==7? "YES":"NO");

}