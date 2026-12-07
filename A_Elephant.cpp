#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(NULL);
    std::cout.tie(NULL);

 int x;
 cin>>x;
 int ans= x/5;
 if (x%5!=0){ans+=1;}
 cout<<ans<<endl;
}