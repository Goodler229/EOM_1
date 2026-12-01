#include <stdio.h>
#include <stdint.h>

int main(void)
{
    uint32_t value = 0x12345678;
    unsigned char *p = (unsigned char *)&value;

    printf("value = 0x%08X\n\n", value);
    printf("%-6s %-18s %s\n", "Byte", "Address", "Value");

    for (size_t i = 0; i < sizeof(value); i++) {
        printf("%-6zu %-18p 0x%02X\n", i, (void *)&p[i], p[i]);
    }

    printf("\nByte order: %s\n", p[0] == 0x78 ? "Little-endian" : "Big-endian");

    return 0;
}
