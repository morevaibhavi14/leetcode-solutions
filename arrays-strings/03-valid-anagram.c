#include <stdio.h>
#include <string.h>

int main() {
    char a[] = "listen", b[] = "silent";
    int count[256] = {0};

    for(int i = 0; a[i]; i++) count[(int)a[i]]++;
    for(int i = 0; b[i]; i++) count[(int)b[i]]--;

    for(int i = 0; i < 256; i++)
        if(count[i]) {
            printf("Not Anagram");
            return 0;
        }

    printf("Anagram");
    return 0;
}