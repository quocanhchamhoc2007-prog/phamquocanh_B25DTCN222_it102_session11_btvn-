#include <stdio.h>

int main() {
    int arr[] = {4, 2, 4, 3, 2, 4, 3, 2, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, j;
    int maxCount = 0;    
    int mostFrequent;    

    for (i = 0; i < n; i++) {
        int count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            mostFrequent = arr[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat la: %d\n", mostFrequent);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}

