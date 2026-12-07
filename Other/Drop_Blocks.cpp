#include <bits/stdc++.h>
using namespace std;



int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    

    int N,Q; cin >> N>>Q;
    int ar[N]={0};
    int removed=0;
    int totalOne=0;
    int totalTwo=0;

    while (Q--){
        // Write your code here
        int qtype, qval;
        cin>>qtype>>qval;
        if (qtype ==1){
            ar[(qval-1)]+=1;
            if (ar[(qval-1)]==removed+1){totalOne++;}
            if (ar[(qval-1)]==removed+2){totalTwo++;}
            if (totalOne==N){
                removed++;
                totalOne=totalTwo;
            }
        }
        else if (qtype==2){
        int count = 0;

            for (int i = 0; i < N; i++) {
                if (ar[i] - removed >= qval) {
                    count++;
                }
            }

        cout<<count<<endl;
        }


    }

}