#include <stdio.h>
#include <math.h>
#include <string.h>

// Function declarations
void decimalToBinary(int num);
void decimalToOctal(int num);
void decimalToHexadecimal(int num);
int binaryToDecimal(long long num);
int octalToDecimal(int num);
int hexadecimalToDecimal(char hex[]);

int main() {
    int choice;
    int num;
    long long bin;
    char hex[20];
    do {
        printf("\n===== Number Conversion System =====\n");
        printf("1. Decimal to Binary\n");
        printf("2. Decimal to Octal\n");
        printf("3. Decimal to Hexadecimal\n");
        printf("4. Binary to Decimal\n");
        printf("5. Octal to Decimal\n");
        printf("6. Hexadecimal to Decimal\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a decimal number: ");
                scanf("%d", &num);
                decimalToBinary(num);
                break;

            case 2:
                printf("Enter a decimal number: ");
                scanf("%d", &num);
                decimalToOctal(num);
                break;

            case 3:
                printf("Enter a decimal number: ");
                scanf("%d", &num);
                decimalToHexadecimal(num);
                break;

            case 4:
                printf("Enter a binary number: ");
                scanf("%lld", &bin);
                printf("Decimal: %d\n", binaryToDecimal(bin));
                break;

            case 5:
                printf("Enter an octal number: ");
                scanf("%d", &num);
                printf("Decimal: %d\n", octalToDecimal(num));
                break;

            case 6:
                printf("Enter a hexadecimal number: ");
                scanf("%s", hex);
                printf("Decimal: %d\n", hexadecimalToDecimal(hex));
                break;

            case 0:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (choice != 0);

    return 0;
}

// Decimal to Binary
void decimalToBinary(int num) {
    int binary[32], i = 0;
    while (num > 0) {
        binary[i++] = num % 2;
        num /= 2;
    }
    printf("Binary: ");
    for (int j = i - 1; j >= 0; j--)
        printf("%d", binary[j]);
    printf("\n");
}

// Decimal to Octal
void decimalToOctal(int num) {
    int octal[32], i = 0;
    while (num > 0) {
        octal[i++] = num % 8;
        num /= 8;
    }
    printf("Octal: ");
    for (int j = i - 1; j >= 0; j--)
        printf("%d", octal[j]);
    printf("\n");
}

// Decimal to Hexadecimal
void decimalToHexadecimal(int num) {
    char hex[32];
    int i = 0;
    while (num > 0) {
        int rem = num % 16;
        if (rem < 10)
            hex[i++] = rem + '0';
        else
            hex[i++] = rem - 10 + 'A';
        num /= 16;
    }
    printf("Hexadecimal: ");
    for (int j = i - 1; j >= 0; j--)
        printf("%c", hex[j]);
    printf("\n");
}

// Binary to Decimal
int binaryToDecimal(long long num) {
    int decimal = 0, i = 0, rem;
    while (num != 0) {
        rem = num % 10;
        decimal += rem * pow(2, i);
        num /= 10;
        i++;
    }
    return decimal;
}

// Octal to Decimal
int octalToDecimal(int num) {
    int decimal = 0, i = 0, rem;
    while (num != 0) {
        rem = num % 10;
        decimal += rem * pow(8, i);
        num /= 10;
        i++;
    }
    return decimal;
}

// Hexadecimal to Decimal
int hexadecimalToDecimal(char hex[]) {
    int decimal = 0;
    int len = strlen(hex);
    for (int i = 0; i < len; i++) {
        if (hex[i] >= '0' && hex[i] <= '9')
            decimal += (hex[i] - '0') * pow(16, len - i - 1);
        else if (hex[i] >= 'A' && hex[i] <= 'F')
            decimal += (hex[i] - 'A' + 10) * pow(16, len - i - 1);
        else if (hex[i] >= 'a' && hex[i] <= 'f')
            decimal += (hex[i] - 'a' + 10) * pow(16, len - i - 1);
    }
    return decimal;
}
