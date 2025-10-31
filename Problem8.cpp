#include <iostream>
using namespace std;

void countVowelsAndConsonants(const string& text, int& vowelCount, int& consonantCount) {
    vowelCount = 0;
    consonantCount = 0;

    for (char ch : text) {
        if (isalpha(ch)) {
            char lower = tolower(ch);
            if (lower == 'a' || lower == 'e' || lower == 'i' || lower == 'o' || lower == 'u')
                vowelCount++;
            else
                consonantCount++;
        }
    }
}

int main() {
    string text;
    cout << "Enter a string: ";
    getline(cin, text);

    int vowels, consonants;
    countVowelsAndConsonants(text, vowels, consonants);

    cout << "Vowels: " << vowels << endl;
    cout << "Consonants: " << consonants << endl;

    return 0;
}