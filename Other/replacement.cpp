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
        int arr[n]={0};
        for (int i=0; i<n;i++){
            cin>>arr[i];
            if (arr[i]>0){ arr[i]=1;}
            else if (arr[i]<0){ arr[i]=2;}
            cout<<arr[i]<<" ";
        }

cout<<"\n";
    }
}
