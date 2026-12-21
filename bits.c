#include <stdio.h>
#include <stdint.h>

int main(void) {
    uint8_t reg = 0;

    reg |= (1<<0);
    reg |= (1<<3);
    printf("%u\n", reg);
    reg &= ~(1<<0);
    printf("%u\n", reg);
    printf("%u\n", (reg >> 3) & 1);
    reg ^= (1<<3);
    printf("%u", (reg >> 3) & 1);
    return 0;
}
