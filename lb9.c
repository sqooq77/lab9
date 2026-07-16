#include <stdio.h>
#include <math.h>

int minSteps(int x, int y) {
    int d = y - x;

    if (d == 0)
        return 0;

    int k = (int)sqrt(d);

    if (k * k == d)
        return 2 * k - 1;
    else if (d <= k * k + k)
        return 2 * k;
    else
        return 2 * k + 1;
}

int main() {
    int x, y;

    printf("Введіть x та y: ");
    scanf("%d %d", &x, &y);

    printf("%d\n", minSteps(x, y));

    return 0;
}