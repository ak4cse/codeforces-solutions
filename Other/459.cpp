#include <bits/stdc++.h>
using namespace std;

int main(){
    std::ios::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);

    int N;
    cin >> N;

    string s;

    while (N--) {
        cin >> s;

        char ch = s[0];

        if (ch >= 'a' && ch <= 'c') cout << 2;
        else if (ch >= 'd' && ch <= 'f') cout << 3;
        else if (ch >= 'g' && ch <= 'i') cout << 4;
        else if (ch >= 'j' && ch <= 'l') cout << 5;
        else if (ch >= 'm' && ch <= 'o') cout << 6;
        else if (ch >= 'p' && ch <= 's') cout << 7;
        else if (ch >= 't' && ch <= 'v') cout << 8;
        else if (ch >= 'w' && ch <= 'z') cout << 9;
    }
}