#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int T; cin >> T;
    while (T--){
        // Write your code here
        int n; cin>>n;
        int digit;
        while (n!=0){
        digit=n%10;
        cout <<digit<<" ";
        n=n/10;
        }

cout<<endl;
    }
}