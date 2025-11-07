#include <stdio.h>
#include <string.h>

int main() {
    char mang[5][50] = {"apple", "banana", "cherry", "mango", "orange"};
    char chuoiCanTim[50];
    int i, timThay = 0;

    printf("Nhap chuoi can tim: ");
    gets(chuoiCanTim);

    for (i = 0; i < 5; i++) {
        if (strcmp(mang[i], chuoiCanTim) == 0) {
            printf("Tim thay chuoi \"%s\" tai vi tri %d\n", chuoiCanTim, i);
            timThay = 1;
            break;
        }
    }

    if (timThay == 0) {
        printf("Khong tim thay chuoi \"%s\" trong mang.\n", chuoiCanTim);
    }

    return 0;
}

