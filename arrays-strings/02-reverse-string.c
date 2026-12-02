#include <stdio.h>

int main() {
    char s[] = "hello";
    int n = 5;

    for(int i = 0; i < n/2; i++) {
        char t = s[i];
        s[i] = s[n-i-1];
        s[n-i-1] = t;
    }

    printf("%s", s);
    return 0;
}