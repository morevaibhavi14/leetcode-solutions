#include <stdio.h>

int main() {
    int a[] = {7, 1, 5, 3, 6, 4};
    int min = a[0], profit = 0;

    for(int i = 1; i < 6; i++) {
        if(a[i] < min) min = a[i];
        if(a[i] - min > profit) profit = a[i] - min;
    }

    printf("%d", profit);
    return 0;
}