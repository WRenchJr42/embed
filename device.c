#include <stdio.h>
#include <stdint.h>

#define STATUS_ENABLED (1 << 0) 
#define STATUS_BUSY    (1 << 1)

struct device {
    uint8_t status;
    int (*read)(struct device *d);
    int (*write)(struct device *d, int value);
};

int my_read(struct device *d) {
    d -> status |= STATUS_BUSY;
    int value = 42;
    d -> status &= ~STATUS_BUSY;
    return value;
}

int my_write(struct device *d, int value) {
    d -> status |= STATUS_BUSY;
    printf("writing %d\n", value);
    d -> status &= ~STATUS_BUSY;
    return 0;
}

int main(void) {
    struct device dev = {0};
    dev.status |= STATUS_ENABLED;
    dev.read = my_read;
    dev.write = my_write;
    
    dev.write(&dev, 7);
    int jack = dev.read(&dev);
    printf("%d\n", jack);
    printf("%u\n", dev.status & 1);  
    return 0;
}
