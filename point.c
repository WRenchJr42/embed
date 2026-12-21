#include <stdio.h>
struct point { int x ; int y; };

int main(void) {

    struct point p = {3, 4 };
    printf("%d, %d\n", p.x, p.y);
    struct point *ptr = &p;
    printf("%d, %d\n", ptr->x, ptr->y);
    ptr->x = 99;
    printf("%d", p.x);
    return 0;
}
