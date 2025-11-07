#include<stdio.h>

int main() {
    int number[] = {2, 4, 6, 8, 10, 12, 14, 16};
    int size = sizeof(number) / sizeof(int);
    int left = 0, right = size - 1, mid;
    int searchValue;
    int found = 0;

    printf("Mang da sap xep: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", number[i]);
    }

    printf("\nNhap gia tri can tim: ");
    scanf("%d", &searchValue);

    
    while(left <= right) {
        mid = (left + right) / 2;

        if(number[mid] == searchValue) {
            printf("Tim thay gia tri %d tai vi tri  %d.\n", searchValue, mid);
            found = 1;
            break;
        }
        else if(searchValue < number[mid]) {
            right = mid - 1; 
        }
        else {
            left = mid + 1;
        }
    }

    if(!found) {
        printf("Khong tim thay gia tri %d trong mang.\n", searchValue);
    }

    return 0;
}

