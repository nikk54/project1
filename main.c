#include <stdlib.h>
#include <stdio.h>

int main(void) {
    int n;
    scanf("%d\n", &n);
    int *a = NULL;
    a = malloc(n * sizeof *a);
    if (a == NULL) {
        fprintf(stderr, "no memeory for %d elem", n);
        return 1;
    }
    for (int i = 0; i < n; i++) {
        scanf("%d\n", &a[i]);
    }
    long long sum = 0;
    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", a[i]);
        sum += a[i];
    }
    printf("\n%lld", sum);
    free(a);
}
