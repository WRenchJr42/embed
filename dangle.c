#include <stdio.h>

int *make_box(void) {
    int local = 777;
    return &local;
}

int main(void) {
    int *p = make_box();
    printf("%d\n", *p);
    return 0;
}
