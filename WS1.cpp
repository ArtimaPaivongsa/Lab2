#include <stdio.h>

int main() {
    int a, b, c, d;
    int max, max2;

    scanf("%d %d %d %d", &a, &b, &c, &d);

    max = (a > b) ? a : b;
    max = (max > c) ? max : c;
    max = (max > d) ? max : d;

    max2 = (a != max) ? a : b;
    max2 = (b != max && b > max2) ? b : max2;
    max2 = (c != max && c > max2) ? c : max2;
    max2 = (d != max && d > max2) ? d : max2;

    printf("%d", max2);

    return 0;
}
