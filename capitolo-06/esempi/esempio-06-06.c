#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int n;
    printf("Numero: ");
    if (scanf("%d", &n) != 1) return 1;

    bool primo = (n >= 2);
    for (int d = 2; d * d <= n; d++) {
        if (n % d == 0) {
            primo = false;
            break;
        }
    }
    printf("%d %s primo\n", n, primo ? "è" : "non è");
    return 0;
}
