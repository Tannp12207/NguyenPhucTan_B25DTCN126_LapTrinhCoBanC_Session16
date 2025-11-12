#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    // Khai bao va gan gia tri cho chuoi
    char chuoi[] = "hello world"; 

    int dem = 0; // Bien dem so tu
    int trongTu = 0; // Bien kiem tra xem co dang o trong mot tu khong

    // Duyet tung ky tu trong chuoi
    for (int i = 0; i < strlen(chuoi); i++) {
        if (chuoi[i] != ' ' && trongTu == 0) {
            // Bat dau mot tu moi
            trongTu = 1;
            dem++;
        } else if (chuoi[i] == ' ') {
            // Ket thuc mot tu
            trongTu = 0;
        }
    }

    // In ket qua
    printf("Chuoi da khai bao la: %s\n", chuoi);
    printf("So tu trong chuoi la: %d\n", dem);

    return 0;
}
