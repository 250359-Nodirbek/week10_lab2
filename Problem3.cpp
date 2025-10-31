#include <iostream>
#include <algorithm>
using namespace std;

bool count(string s, string k) {
    if (s.length() != k.length()) {
        return false;
    }
    int count[26]={0};
    for (int i=0; i<26; i++) {
        count[s[i] - 'a']++;
        count[k[i] - 'a']--;
    }
    for (int i=0; i<26; i++) {
        if (count[i] != 0) {
            return false;
        }
    }
    return true;
}

int main() {
    string text1, text2;
    cout << "Enter text1: ";
    cin >> text1;
    cout << "Enter text2: ";
    cin >> text2;
    bool a=count(text1, text2);
    if (a==true) {
        cout << "TRUE!" << endl;
    }
    else {
        cout << "FALSE!" << endl;
    }
    return 0;
}