#include <iostream>
using namespace std;

const int* majority(const int* a, int n) {
    const int* candidate = a;
    int count = 0;

    for (const int* p = a; p < a + n; p++) {
        if (count == 0) {
            candidate = p;
            count = 1;
        }
        else if (*p == *candidate) {
            count++;
        }
        else {
            count--;
        }
    }

    return candidate;
}

int main() {
    int n;
    cin >> n;

    int a[50000];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    const int* p = majority(a, n);

    cout << *p;

    return 0;
}
