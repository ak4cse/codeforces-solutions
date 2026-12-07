#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(NULL);
    std::cout.tie(NULL);

    string st1, st2; cin>>st1;cin>>st2;
    transform(st1.begin(),st1.end(),st1.begin(),[](unsigned char c) {
        return tolower(c);
    });
    transform(st2.begin(),st2.end(),st2.begin(),[](unsigned char c) {
        return tolower(c);
    });

    if (st1<st2){cout<<-1<<"\n";}
    else if (st1>st2){cout<<1<<"\n";}
    else if (st1==st2){cout<<0<<"\n";}


}