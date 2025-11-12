#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    // Khai bao va gan gia tri cho chuoi
    char chuoi[] = "Lap trinh C co ban";

    // In ra thong bao
    printf("Chuoi da khai bao la: %s\n", chuoi);
    printf("Cac ky tu trong chuoi la:\n");

    // Duyet tung ky tu trong chuoi va in ra, moi ky tu cach nhau 1 dau cach
    for (int i = 0; i < strlen(chuoi); i++) {
        printf("%c ", chuoi[i]);
    }

    printf("\n"); // Xuong dong sau khi in xong
    return 0;
}
