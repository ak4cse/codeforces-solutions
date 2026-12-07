#include <bits/stdc++.h>
using namespace std;


int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int n;string s;
    pair<int,int> p={0,0};
    cin>>n;
    cin>>s;
    for (char c :s){
        if (c=='A') ++p.first;
        else p.second++;
    }
    if (p.first>p.second) cout<<"Anton"<<"\n";
    else if (p.first<p.second) cout<<"Danik"<<"\n";
    else cout<< "Friendship"<<"\n";
}