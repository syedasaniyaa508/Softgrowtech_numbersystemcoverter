#include <stdio.h>

void toBinary(int n) {
    int rem, bin[20], i = 0;

    while (n > 0) {
        rem = n % 2;
        bin[i++] = rem;
        n /= 2;
    }

    printf("Binary: ");
    for (int j = i - 1; j >= 0; j--)
        printf("%d", bin[j]);
    printf("\n");
}

void toOctal(int n) {
    int rem, oct[20], i = 0;

    while (n > 0) {
        rem = n % 8;
        oct[i++] = rem;
        n /= 8;
    }

    printf("Octal: ");
    for (int j = i - 1; j >= 0; j--)
        printf("%d", oct[j]);
    printf("\n");
}
void toHex(int n) {
    int rem, i = 0;
    char hex[20];

    while (n > 0) {
        rem = n % 16;

        if (rem < 10)
            hex[i++] = rem + '0';
        else
            hex[i++] = rem + 55;
        n /= 16;
    }

    printf("Hexadecimal: ");
    for (int j = i - 1; j >= 0; j--)
        printf("%c", hex[j]);
    printf("\n");
}

int main() {
    int num;

    printf("Enter a decimal number: ");
    scanf("%d", &num);

    if (num == 0) {
        printf("Binary: 0\nOctal: 0\nHexadecimal: 0");
    } else {
        toBinary(num);
        toOctal(num);
        toHex(num);
    }

    return 0;
}
