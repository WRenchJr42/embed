#include <stdio.h>


void add_by_value(int n){
    n += 10;
}

void add_by_ptr(int *n){
    *n += 10;
}

int main(void){
    
    int x = 41;
    int *p = &x;
    add_by_value(x);
    printf("%d\n", x);
    add_by_ptr((void*)p);
    printf("%d\n", *p);
    return 0;
}
