#include <iostream>
using namespace std;

int count(string s) {
    int sum=0;
    int count[26]={0};
    for (int i=0; i<26; i++) {
        char ch = tolower(s[i]);
        if (ch >= 'a' && ch <= 'z') {
            count[ch - 'a']++;
        }
    }
    for (int i=0; i<26; i++) {
        if (count[i] != 0) {
            sum=sum+1;
        }
    }
    return sum;
}

int main() {
    string text1;
    cout << "Enter text: ";
    cin >> text1;
    cout << count(text1)<<endl;
    return 0;
}