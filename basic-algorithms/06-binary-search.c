#include <stdio.h>

int main() {
    int a[] = {1, 3, 5, 7, 9};
    int key = 7, l = 0, r = 4, mid;

    while(l <= r) {
        mid = (l + r) / 2;

        if(a[mid] == key) {
            printf("Found at index %d", mid);
            return 0;
        }
        if(a[mid] < key) l = mid + 1;
        else r = mid - 1;
    }

    printf("Not Found");
    return 0;
}