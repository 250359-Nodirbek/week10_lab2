#include <iostream>
#include <algorithm>
using namespace std;

string reverseString(string s) {
    reverse(s.begin(), s.end());
    return s;
}

int main() {
    string text;
    cout << "Enter text: ";
    getline(cin, text);
    cout << "Reversed: " << reverseString(text) << endl;
}