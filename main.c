#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);
    long long ans = 0;
    for (int i = 1; i <= n; i++) {
        if (i % 2) {
            ans += i;
        }
    }
    printf("%lld", ans);
}
