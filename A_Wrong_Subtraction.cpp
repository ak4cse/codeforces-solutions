#include <bits/stdc++.h>
using namespace std;

int main(){
    long long n;
    int k;
    cin>>n>>k;

    for (k;k>0;k--){
        if (n%10==0) n/=10;
        else n-=1;
    }
    cout<<n<<"\n";

}