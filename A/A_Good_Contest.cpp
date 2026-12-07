#include <bits/stdc++.h>
using namespace std;




int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int t;cin>>t;
    while(t--){
        int n;cin>>n;
        vector<int> arr(3);
        for (int i=0; i<3;i++){
            cin>>arr[i];
        }
        sort(arr.begin(),arr.end());
        int weak=n-arr[0];
        cout<<weak<<"\n";
    }


}