#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int x; cin>>x;
    string str="HelloWorld";
    str.erase(x-1, 1);
    cout<<str<<endl;
    return 0;
}