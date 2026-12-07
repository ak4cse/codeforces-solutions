#include <bits/stdc++.h>
using namespace std;

int main(){
    int k,w; long int n;
    cin>>k>>n>>w;

    long long total= k*w*(w+1)/2;
    long long req= total-n;
    if (req<0) cout<<0;
    else cout<<req;
}