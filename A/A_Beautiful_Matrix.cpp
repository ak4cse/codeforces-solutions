#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(NULL);
    std::cout.tie(NULL);

    int matrix[5][5];
    int targetRow,targetColn;
    for (int i=0;i<5;i++){
        for (int j=0;j<5;j++){
            cin>>matrix[i][j];
            if (matrix[i][j] == 1){targetRow=i+1;targetColn=j+1;}   //finding location of 1
        }
    }
    int s1=targetRow-3; int s2=targetColn-3;
    if (s1 <0){s1=s1*(-1);}
    if (s2 <0){s2=s2*(-1);}
    int minStep=s1+s2;
    cout<<minStep;



}