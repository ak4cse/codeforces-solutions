#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(NULL);
    std::cout.tie(NULL);

    string s;
    int N; cin>>N;
    cin>>s;
    int count=0;

    for (int i=0; i,N; i++){
        if (i==0){
            if (s.at(i)=='x'&& s.at(i+1)=='x'){count++;}
        }
        else if (i==N-1){
            if (s.at(i)=='x'&& s.at(i-1)=='x'){count++;}
        }
        else {
            if (s.at(i+1)=='x' && s.at(i)=='x' && s.at(i-1)=='x'){count++;}
        }
    }
    cout<<count;
}