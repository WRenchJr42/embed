#include <stdio.h> 
#include <string.h>

int main(void) {
    char s[] = "hi";
    printf("%zu\n", strlen(s));
    printf("%zu\n", sizeof(s));

    const char *msg = "readonly";
    printf("%s\n", msg);
    //msg[0] = 'R';
    printf("%s\n", msg);

    return 0;
}
