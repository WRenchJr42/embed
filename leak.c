#include <stdlib.h>

int main(void) {
    int *p = malloc(sizeof(int));
    *p = 111;

    p = malloc(sizeof(int));
    *p = 222;
    free(p);
    return 0;
}

