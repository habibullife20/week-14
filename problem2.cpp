#include <iostream>
using namespace std;

void extremes(const int* a, int n, int* max1, int* max2, int* max3, int* min1, int* min2) {
    *max1 = -1001;
    *max2 = -1001;
    *max3 = -1001;

    *min1 = 1001;
    *min2 = 1001;

    for (int i = 0; i < n; i++) {
        if (a[i] >= *max1) {
            *max3 = *max2;
            *max2 = *max1;
            *max1 = a[i];
        }
        else if (a[i] >= *max2) {
            *max3 = *max2;
            *max2 = a[i];
        }
        else if (a[i] > *max3) {
            *max3 = a[i];
        }

        if (a[i] <= *min1) {
            *min2 = *min1;
            *min1 = a[i];
        }
        else if (a[i] < *min2) {
            *min2 = a[i];
        }
    }
}

int main() {
    int n;
    cin >> n;

    int a[10000];

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int max1, max2, max3, min1, min2;

    extremes(a, n, &max1, &max2, &max3, &min1, &min2);

    int product1 = max1 * max2 * max3;
    int product2 = min1 * min2 * max1;

    if (product1 > product2) {
        cout << product1;
    }
    else {
        cout << product2;
    }

    return 0;
}
