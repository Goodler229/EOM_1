#include <stdio.h>

#define BITS_TO_PRINT 16

static void print_binary16(unsigned int value)
{
    for (int i = BITS_TO_PRINT - 1; i >= 0; i--) {
        printf("%u", (value >> i) & 1u);
        if (i % 4 == 0 && i != 0) {
            printf(" ");
        }
    }
}

int main(void)
{
    const unsigned int values[] = {10, 65, 127, 255, 256, 1024};
    const size_t count = sizeof(values) / sizeof(values[0]);

    printf("%-8s %-8s %s\n", "Decimal", "Hex", "Binary");
    for (size_t i = 0; i < count; i++) {
        printf("%-8u 0x%-6X ", values[i], values[i]);
        print_binary16(values[i]);
        printf("\n");
    }

    return 0;
}
