#include <stdio.h>
#include <string.h>
struct persona { char *nome; int eta; };
int main(void) {
    struct persona p[3] = {{"Anna", 30}, {"Bruno", 25}};
    for (int i = 0; i < 3; i++)
        printf("%s ha %zu lettere\n", p[i].nome, strlen(p[i].nome));
    return 0;
}
