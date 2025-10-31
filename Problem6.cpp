#include <iostream>
using namespace std;

void count(const char s[], int counts[]) {
    for (int i = 0; i < 26; i++) {
        counts[i] = 0;
    }
    for (int i = 0; i < strlen(s); i++) {
        char ch = tolower(s[i]);
        if (ch >= 'a' && ch <= 'z') {
            counts[ch - 'a']++;
        }
    }

}

int main() {
    const int SIZE = 1000;
    char text[SIZE];

    cout << "Enter a string: ";
    cin.getline(text, SIZE);

    int counts[26];
    count(text, counts);

    cout << "\nLetter frequencies:\n";
    for (int i = 0; i < 26; i++) {
        if (counts[i] > 0) {
            cout << char('a' + i) << ": " << counts[i] << endl;
        }
    }

    return 0;
}