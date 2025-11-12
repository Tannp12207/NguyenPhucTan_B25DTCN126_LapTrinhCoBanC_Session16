#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h> // Thu vien kiem tra ky tu

int main() {
    // Khai bao va gan gia tri cho chuoi
    char chuoi[] = "Hello my gmail is test123@gmail.com";

    int demChuCai = 0;
    int demChuSo = 0;
    int demKyTuDacBiet = 0;

    // Duyet tung ky tu trong chuoi
    for (int i = 0; i < strlen(chuoi); i++) {
        if (isalpha(chuoi[i])) {
            demChuCai++; // La chu cai (A-Z, a-z)
        } else if (isdigit(chuoi[i])) {
            demChuSo++; // La chu so (0-9)
        } else if (!isspace(chuoi[i])) {
            demKyTuDacBiet++; // Khong phai chu cai, chu so, hay khoang trang
        }
    }

    // In ket qua
    printf("Chuoi da khai bao la: %s\n", chuoi);
    printf("So ky tu la chu cai: %d\n", demChuCai);
    printf("So ky tu la chu so: %d\n", demChuSo);
    printf("So ky tu dac biet: %d\n", demKyTuDacBiet);

    return 0;
}

