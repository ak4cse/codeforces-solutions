#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    int n,h;
    cin>>n>>h;
    int cnt=0;
    for (int i=0;i<n;i++){
        int a;cin>>a;
        if (a<=h) cnt++;
        else cnt+=2;
    }
    cout<<cnt<<"\n";

}