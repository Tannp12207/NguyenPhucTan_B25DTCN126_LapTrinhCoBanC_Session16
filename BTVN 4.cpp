#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    // Khai bao va gan gia tri cho chuoi
    char chuoi[] = "Lap trinh C co ban";

    // Khai bao bien ky tu can tim va bien dem
    char kyTu;
    int dem = 0;

    // In ra chuoi da khai bao
    printf("Chuoi da khai bao la: %s\n", chuoi);

    // Yeu cau nguoi dung nhap vao 1 ky tu bat ky
    printf("Nhap vao mot ky tu bat ky: ");
    scanf("%c", &kyTu);

    // Duyet tung ky tu trong chuoi va dem so lan xuat hien
    for (int i = 0; i < strlen(chuoi); i++) {
        if (chuoi[i] == kyTu) {
            dem++;
        }
    }

    // In ket qua
    printf("Ky tu '%c' xuat hien %d lan trong chuoi.\n", kyTu, dem);

    return 0;
}
