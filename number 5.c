#include <stdio.h>

int main() {
    int barcode[12];
    int i, oddSum = 0, evenSum = 0, checkDigit, lastDigit;
    printf("Enter the 12 digits of the barcode separated by spaces: ");
    for (i = 0; i < 12; i++) {
        scanf("%d", &barcode[i]);
    }
    for (i = 0; i < 11; i += 2) {
        oddSum += barcode[i];
    }
    for (i = 1; i < 11; i += 2) {
        evenSum += barcode[i];
    }
    int step2Result = (oddSum * 3) + evenSum;
    if (step2Result % 10 == 0) {
        checkDigit = 0;
    } else {
        checkDigit = 10 - (step2Result % 10);
    }
    lastDigit = barcode[11];
    if (checkDigit == lastDigit) {
        printf("Barcode validated.\n");
    } else {
        printf("Error in barcode.\n");
    }

    return 0;
}

