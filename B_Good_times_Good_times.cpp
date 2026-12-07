// #include <bits/stdc++.h>
// using namespace std;


// bool isGood(long long n){
//     int arr[10]={0,0,0,0,0,0,0,0,0,0};
//     int distDigits=0;
//     while (n>0){
//         int i=n%10;
//         arr[i]++;
//         n=n/10;
//     }
//     for (int k=0;k<10;k++){
//         if (arr[k]>0){
//             distDigits++;
//         }
//     }
//     if (distDigits<=2){return true;} else {return false;}
// }

// int main (){
//     int T; cin>>T;
//     while (T--){
//         long x; cin>>x;
//         long y=11;
//         int cdn=0;
//         while (cdn==0){
//             if (isGood(y*x)){cout<<y<<endl;cdn++;}else{y=(y-1)*10+1;}
//         }
//     }

// }


#include <iostream>
using namespace std;

// Optimized isGood function using a bitmask
bool isGood(long long n) {
    int distDigits = 0;
    int mask = 0; // Uses bits to track which digits we've seen
    
    while (n > 0) {
        int digit = n % 10;
        
        // If we haven't seen this digit yet
        if ((mask & (1 << digit)) == 0) {
            distDigits++;
            mask |= (1 << digit); // Mark this digit as seen
        }
        
        // Fast fail: if we exceed 2 distinct digits, it's not good
        if (distDigits > 2) {
            return false;
        }
        
        n /= 10;
    }
    return true;
}

int main() {
    // Optimizes standard I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int T; 
    if (cin >> T) {
        while (T--) {
            long long x; 
            cin >> x;
            
            // Just iterate sequentially starting from 2
            for (long long y = 2; y <= 1000000000LL; y++) {
                // Check if BOTH y and x*y are good
                if (isGood(y) && isGood(x * y)) {
                    cout << y << "\n";
                    break; // Move to the next testcase
                }
            }
        }
    }
    return 0;
}