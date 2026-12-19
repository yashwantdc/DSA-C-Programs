#include <stdio.h>
#include <string.h>
#define MAX 10005
int main(void) {
    char s[MAX], st[MAX]; int top = -1, ok = 1;
    scanf("%10000s", s);
    for (int i = 0; s[i]; i++) {
        char c = s[i];
        if (c == '(' || c == '[' || c == '{') st[++top] = c;
        else {
            if (top < 0) { ok = 0; break; }
            char x = st[top--];
            if (!((x=='(' && c==')') || (x=='[' && c==']') || (x=='{' && c=='}'))) { ok=0; break; }
        }
    }
    if (top != -1) ok = 0;
    printf("%s\\n", ok ? "Valid" : "Invalid");
    return 0;
}
