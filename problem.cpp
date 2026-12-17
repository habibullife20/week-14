#include <iostream>
using namespace std;

struct Point {
    int x;
    int y;
};

int nearestValidPoint(int x, int y, const Point* p, int n) {
    int minDist = 1000000;
    int index = -1;

    for (const Point* q = p; q < p + n; q++) {
        if (q->x == x || q->y == y) {
            int dx = q->x - x;
            int dy = q->y - y;

            if (dx < 0) {
                dx = -dx;
            }

            if (dy < 0) {
                dy = -dy;
            }

            int dist = dx + dy;

            if (dist < minDist) {
                minDist = dist;
                index = q - p;
            }
        }
    }

    return index;
}

int main() {
    int x, y, n;
    cin >> x >> y >> n;

    Point p[10000];

    for (int i = 0; i < n; i++) {
        cin >> p[i].x >> p[i].y;
    }

    cout << nearestValidPoint(x, y, p, n);

    return 0;
}
