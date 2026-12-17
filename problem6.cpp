#include <iostream>
using namespace std;

void sortPointers(int* ptr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (*ptr[j] > *ptr[j + 1]) {
                int* temp = ptr[j];
                ptr[j] = ptr[j + 1];
                ptr[j + 1] = temp;
            }
        }
    }
}

int minimumCost(int* ptr[], int n) {
    int total = 0;

    for (int i = 0; i < n; i++) {
        if (i % 3 != 2) {
            total += *ptr[n - 1 - i];
        }
    }

    return total;
}

int main() {
    int n;
    cin >> n;

    int cost[100];
    int* ptr[100];

    for (int i = 0; i < n; i++) {
        cin >> cost[i];
        ptr[i] = &cost[i];
    }

    sortPointers(ptr, n);

    cout << minimumCost(ptr, n);

    return 0;
}
