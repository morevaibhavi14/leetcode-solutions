#include <stdio.h>
#include <string.h>

int main() {
    char s[] = "()[]{}";
    char stack[100];
    int top = -1;

    for(int i = 0; s[i]; i++) {
        if(s[i] == '(' || s[i] == '[' || s[i] == '{')
            stack[++top] = s[i];
        else {
            if(top == -1) {
                printf("Invalid");
                return 0;
            }
            char c = stack[top--];
            if((s[i] == ')' && c != '(') ||
               (s[i] == ']' && c != '[') ||
               (s[i] == '}' && c != '{')) {
                printf("Invalid");
                return 0;
            }
        }
    }

    printf(top == -1 ? "Valid" : "Invalid");
    return 0;
}