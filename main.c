#include <stdio.h>

typedef struct {
    int x, y;
} Point;

int dist(Point a, Point b) {
    return (a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y);
}

int main(void) {
    Point a = {0, 0}, b = {0, 0};
    scanf("%d\n%d\n%d\n%d", &a.x, &a.y, &b.x, &b.y);
    printf("%d", dist(a, b));
}
