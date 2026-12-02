#include <stdio.h>
#include <string.h>

int main() {
    char *s[] = {"flower", "flow", "flight"};
    int i = 0;

    while(s[0][i] && s[1][i] == s[0][i] && s[2][i] == s[0][i])
        i++;

    printf("%.*s", i, s[0]);
    return 0;
}