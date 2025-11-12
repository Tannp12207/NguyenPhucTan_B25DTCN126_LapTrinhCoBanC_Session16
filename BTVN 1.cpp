#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char chuoi[1000]; // Khai bao mang ky tu de luu chuoi nguoi dung nhap

    // Nhap chuoi tu nguoi dung
    printf("Nhap vao mot chuoi bat ky: ");
    fgets(chuoi, sizeof(chuoi), stdin); // Su dung fgets de nhap chuoi co dau cach

    // Xoa ky tu xuong dong neu co
    size_t doDai = strlen(chuoi);
    if (chuoi[doDai - 1] == '\n') {
        chuoi[doDai - 1] = '\0';
        doDai--; // Giam do dai di 1 vi da xoa ky tu xuong dong
    }

    // In ra chuoi vua nhap
    printf("Chuoi vua nhap la: %s\n", chuoi);

    // In ra do dai cua chuoi
    printf("Do dai cua chuoi la: %zu ky tu\n", doDai);

    return 0;
}
