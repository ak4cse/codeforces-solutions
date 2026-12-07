#include <bits/stdc++.h>
using namespace std;







int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        int n;cin>>n;
        string s;
        cin>>s;
        vector<int> mem;
        vector<int> printed(n,0);
        int count=0;

        for (int i=0;i<n;i++){
            if (s[i]=='1') mem.push_back(i);
            else if (s[i]=='2'){ 
                if (!mem.empty()) {
                    printed[mem.back()] = 1;
                    mem.pop_back();
                }
                else{printed[i]=1;}
            }
            else if (s[i]=='3') printed[i]='1';
        }


        for (int j=0;j<n;j++){
            if (printed[j]==0) {
                count++;
            }
        }
        cout<<count<<"\n";
        
        for (int j=0;j<n;j++){
            if (printed[j]==0) {
                cout<<j+1<<" ";
            }
        }
        cout<<"\n";






    }


}