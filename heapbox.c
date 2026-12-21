#include <stdio.h> 
#include <stdlib.h>

int *make_box(void) {
    int *b = malloc(sizeof(int));
    *b = 777;
    return b;
}

int main(void) {
    int *p = make_box();
    printf("%d\n", *p);
    free(p);
    return 0;
}
