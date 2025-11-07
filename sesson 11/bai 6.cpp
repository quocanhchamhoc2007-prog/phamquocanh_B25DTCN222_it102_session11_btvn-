#include <stdio.h>
#include <stdlib.h> // cho abs()

int main() {
    int n, i;
    int price[100];

    printf("Nhap so thang: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Can it nhat 2 thang de co the mua va ban.\n");
        return 0;
    }

    printf("Nhap gia co phieu tung thang:\n");
    for (i = 0; i < n; i++) {
        printf("Thang %d: ", i + 1);
        scanf("%d", &price[i]);
    }

    int buyPrice = price[0];  
    int sellMonth = 1;        
    int sellPrice = price[1];
    int minDiff = abs(price[1] - buyPrice);

    for (i = 2; i < n; i++) {
        int diff = abs(price[i] - buyPrice);
        if (diff < minDiff) {
            minDiff = diff;
            sellMonth = i + 1;
            sellPrice = price[i];
        }
    }

    printf("\nGia mua o thang 1: %d\n", buyPrice);
    printf("Gia ban o thang %d: %d\n", sellMonth, sellPrice);

    if (sellPrice > buyPrice) {
        printf("Ban co lai %d\n", sellPrice - buyPrice);
    } else if (sellPrice < buyPrice) {
        printf("Ban bi lo %d\n", buyPrice - sellPrice);
    } else {
        printf("Khong lai, khong lo (gia bang nhau)\n");
    }

    return 0;
}

