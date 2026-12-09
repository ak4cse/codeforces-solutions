#include <bits/stdc++.h>
using namespace std;

bool hasDistinctDigits(long long n) {
    if (n == 0) return true;

    bool seen[10] = {false};

    while (n > 0) {
        int digit = n % 10;
        if (seen[digit]) {
            return false; // Duplicate found
        }
        seen[digit] = true;
        n /= 10;
    }
    return true;
}

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    
    int y;
    cin>>y;
    while(true){
        y++;
        if (hasDistinctDigits(y)) {
            break;
        }
    }
    cout<<y<<"\n";
    

}