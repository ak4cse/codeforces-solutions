#include <bits/stdc++.h>
using namespace std;




int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int a,b; cin>>a>>b;
    int y=0;
    while (a<=b){
        y++;
        a*=3;
        b*=2;
    }
    cout<<y<<"\n";



}