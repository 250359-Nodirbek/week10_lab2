#include <iostream>
using namespace std;

int value(char r) {
    switch (r) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
        default:  return 0;
    }
}

int romanToInt(const string& s) {
    int total = 0;
    int i = 0;

    while (i < s.length()) {
        int current = value(s[i]);
        int next = (i + 1 < s.length()) ? value(s[i + 1]) : 0;
        if (current < next) {
            total += (next - current);
            i += 2;
        } else {
            total += current;
            i++;
        }
    }

    return total;
}

int main() {
    string roman;
    cout << "Enter a Roman numeral: ";
    cin >> roman;

    int result = romanToInt(roman);
    cout << "Integer value: " << result << endl;

    return 0;
}
