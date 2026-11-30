#include <stdio.h>
#include <string.h>

void *trova_max(const void *base, size_t n, size_t dim,
                int (*cmp)(const void *, const void *)) {
    if (n == 0) {
        return NULL;
    }
    const unsigned char *a = base;
    const unsigned char *max = a;
    for (size_t i = 1; i < n; i++) {
        if (cmp(a + i * dim, max) > 0) {
            max = a + i * dim;
        }
    }
    return (void *)max;
}

static int cmp_double(const void *pa, const void *pb) {
    double a = *(const double *)pa, b = *(const double *)pb;
    return (a > b) - (a < b);
}

static int cmp_str(const void *pa, const void *pb) {
    return strcmp(*(const char *const *)pa, *(const char *const *)pb);
}

int main(void) {
    double d[] = {3.5, 9.25, -1.0, 7.75};
    double *md = trova_max(d, 4, sizeof d[0], cmp_double);
    printf("max double: %g\n", *md);

    const char *s[] = {"pera", "mela", "zucca", "banana"};
    const char **ms = trova_max(s, 4, sizeof s[0], cmp_str);
    printf("max stringa: %s\n", *ms);
    return 0;
}
