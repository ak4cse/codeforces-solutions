#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,k; cin >> n>> k;
    int arr[n];
    int passed = 0;
    
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
    
    for (int i=0;i<n;i++){
        if (arr[i]==0){continue;}
        else if (arr[i]>=arr[k-1]){
            passed+=1;
        }
    }
    
cout<< passed<<endl;


    return 0;
}5