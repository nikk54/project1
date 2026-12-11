#include <stdio.h>

int clamp(int value, int lo, int hi) {
    if (value <= lo) {
        return lo;
    }
    if (value >= hi) {
        return hi;
    }else {
        return value;
    }
}

int main(void) {
    int lo, hi;
    scanf("%d %d\n", &lo, &hi);
    int t;
    scanf("%d\n", &t);
    for (int i=0;i<t;i++) {
        int value;
        scanf("%d ", &value);
        printf("%d\n", clamp(value, lo, hi));
    }
}
