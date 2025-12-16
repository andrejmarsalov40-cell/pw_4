/* ---------- 1 ---------- */
#include "app.h"

#define N 10

int main()
{
    srand(time(NULL));

    int a[N];
    int i;
    int max, min;
    int max_i, min_i;
    int temp;

    for (i = 0; i < N; ++i) {
        a[i] = rand() % 100;
    }

    printf("Array:\n");
    for (i = 0; i < N; ++i) {
        printf("%d\t", a[i]);
    }
    printf("\n");

    max = a[0];
    min = a[0];
    max_i = 0;
    min_i = 0;

    for (i = 1; i < N; ++i) {
        if (a[i] > max) {
            max = a[i];
            max_i = i;
        }
        if (a[i] < min) {
            min = a[i];
            min_i = i;
        }
    }

    temp = a[4];
    a[4] = a[max_i];
    a[max_i] = temp;

    if (min_i == 4) min_i = max_i;

    temp = a[5];
    a[5] = a[min_i];
    a[min_i] = temp;

    printf("Modified array:\n");
    for (i = 0; i < N; ++i) {
        printf("%d\t", a[i]);
    }

    return 0;
}