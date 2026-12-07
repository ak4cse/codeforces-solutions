#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    string s; cin>>s;

    //m1
    // vector<int> v;
    // for (int i=0; i<s.size();i+=2){
    //     v.push_back(s[i]-'0');
    // }
    // sort(v.begin(),v.end());
    
    // for (int i=0;i<v.size();i++){
    //     cout<<v[i];
    //     if (i!=v.size()-1){cout<<'+';}
    // }
    // cout<<"\n";

    //m2 (better)
    //ascii value of '+' is 43 and of '1','2','3' is 49,50,51
    //so sorting will place all + in start

    //sort string directly
    sort(s.begin(),s.end());

    // Total count of plus signs is exactly half the length of the string
    int plus_count = s.size() / 2; 

    // Print the sorted digits alternating with a '+' sign
    for (int i = plus_count; i < s.size(); i++) {
        cout << s[i] << (i == s.size() - 1 ? "" : "+");
    }



}