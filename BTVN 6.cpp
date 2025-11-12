#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h> // Thu vien dung ham kiem tra ky tu

int main() {
    // Khai bao va gan gia tri cho chuoi
    char chuoi[] = "Lap trinh C co ban 123!";

    int dem = 0; // Bien dem so ky tu la chu cai

    // Duyet tung ky tu trong chuoi
    for (int i = 0; i < strlen(chuoi); i++) {
        if (isalpha(chuoi[i])) { // Kiem tra neu la chu cai (a-z hoac A-Z)
            dem++;
        }
    }

    // In ket qua
    printf("Chuoi da khai bao la: %s\n", chuoi);
    printf("So ky tu la chu cai trong chuoi la: %d\n", dem);

    return 0;
}
