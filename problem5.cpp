#include <iostream>
#include <cstring>
using namespace std;

int countCharacters(const char* words[], int n, const char* chars) {
    int have[26] = {0};

    for (const char* p = chars; *p != '\0'; p++) {
        have[*p - 'a']++;
    }

    int total = 0;

    for (int i = 0; i < n; i++) {
        int need[26] = {0};

        for (const char* p = words[i]; *p != '\0'; p++) {
            need[*p - 'a']++;
        }

        bool good = true;

        for (int j = 0; j < 26; j++) {
            if (need[j] > have[j]) {
                good = false;
                break;
            }
        }

        if (good) {
            total += strlen(words[i]);
        }
    }

    return total;
}

int main() {
    int n;
    cin >> n;

    char text[1000][101];
    const char* words[1000];

    for (int i = 0; i < n; i++) {
        cin >> text[i];
        words[i] = text[i];
    }

    char chars[101];
    cin >> chars;

    cout << countCharacters(words, n, chars);

    return 0;
}
