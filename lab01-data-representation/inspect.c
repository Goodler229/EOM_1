#include <stdio.h>
#include <stdint.h>
#include <ctype.h>

#define BYTE_MAX_VALUE 255

static void print_binary(uint8_t value)
{
    for (int i = 7; i >= 0; i--) {
        printf("%u", (value >> i) & 1u);
    }
}

static void inspect_byte(uint8_t value)
{
    printf("\nDecimal:      %u\n", value);
    printf("Hexadecimal:  0x%02X\n", value);
    printf("Binary:       ");
    print_binary(value);
    printf("\n");
    printf("As int8_t:    %d\n", (int8_t)value);
    if (isprint(value)) {
        printf("Character:    %c\n", value);
    } else {
        printf("Character:    (not printable)\n");
    }
}

static const char *detect_byte_order(void)
{
    const uint32_t probe = 1;
    const unsigned char *first = (const unsigned char *)&probe;
    return first[0] == 1 ? "Little-endian" : "Big-endian";
}

static void inspect_u32(uint32_t value)
{
    const unsigned char *p = (const unsigned char *)&value;

    printf("\nValue: 0x%08X\n\n", value);
    printf("Size: %zu bytes\n\n", sizeof(value));
    printf("Memory:\n");
    for (size_t i = 0; i < sizeof(value); i++) {
        printf("byte %zu: 0x%02X   (%p)\n", i, p[i], (void *)&p[i]);
    }
    printf("\nByte order: %s\n", detect_byte_order());
}

int main(void)
{
    int byte_input;
    unsigned int word_input;

    printf("Enter value (0-255): ");
    if (scanf("%d", &byte_input) != 1) {
        fprintf(stderr, "Error: expected an integer.\n");
        return 1;
    }
    if (byte_input < 0 || byte_input > BYTE_MAX_VALUE) {
        fprintf(stderr, "Error: value must be between 0 and 255.\n");
        return 1;
    }
    inspect_byte((uint8_t)byte_input);

    printf("\nEnter 32-bit value in hex (e.g. 12345678): ");
    if (scanf("%x", &word_input) != 1) {
        fprintf(stderr, "Error: expected a hexadecimal number.\n");
        return 1;
    }
    inspect_u32((uint32_t)word_input);

    return 0;
}
