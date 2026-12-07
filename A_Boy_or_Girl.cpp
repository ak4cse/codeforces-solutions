#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    string s; cin>>s;
    vector<int> v;
    int count=0;


    for(int i=0;i<s.size();i++){
        for(int j:v){
            if (s[i]==j){goto out;}
        }
        v.push_back(s[i]);
        count++;
        out:;
    }
    if (count%2==0){
        cout<<"CHAT WITH HER!"<<endl;
    } else{
        cout<<"IGNORE HIM!"<<endl;
        
    }


}