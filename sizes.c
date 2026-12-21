#include <stdio.h>

int main(void){
int a = 1; char b = 'b'; long c = 1234567890; double d = 3.1416;

printf("Int value: %d, %zu \n", a, sizeof(a));
printf("Char value: %c, %zu \n", b,sizeof(b));
printf("long value: %ld, %zu \n", c, sizeof(c));
printf("Double value: %f, %zu \n", d, sizeof(d));

return 0;
}



