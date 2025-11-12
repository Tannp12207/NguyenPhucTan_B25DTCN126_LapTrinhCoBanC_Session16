#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    // Khai bao va gan gia tri cho chuoi
    char chuoi[] = "Lap trinh C co ban";

    // Khai bao bien chua do dai chuoi
    int doDai = strlen(chuoi);

    // In ra chuoi goc
    printf("Chuoi ban dau la: %s\n", chuoi);

    // In ra chuoi dao nguoc
    printf("Chuoi dao nguoc la: ");
    for (int i = doDai - 1; i >= 0; i--) {
        printf("%c", chuoi[i]);
    }

    printf("\n");
    return 0;
}
