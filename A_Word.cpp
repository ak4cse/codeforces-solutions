#include <bits/stdc++.h>
using namespace std;


int main(){
    string w;
    int u=0,l=0;
    getline(cin, w);
    for (char ch:w){
        if (ch >= 'A' && ch<= 'Z') u++;
        else if (ch>= 'a' && ch <='z') l++;
    }
    if (u>l) transform(w.begin(),w.end(),w.begin(),[](unsigned char c) {return toupper(c);});
    else  transform(w.begin(),w.end(),w.begin(),[](unsigned char c) {return tolower(c);});

    cout<<w<<"\n";
}