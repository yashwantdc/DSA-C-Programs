#include <stdio.h>
#include <string.h>
#define MAX 30005
int main(void) {
    char s[MAX]; int st[MAX], top = -1, best = 0, last = -1;
    scanf("%30000s", s);
    for (int i=0; s[i]; i++) {
        if (s[i]=='(') st[++top]=i;
        else if (top < 0) last=i;
        else {
            top--;
            int len = (top < 0) ? i-last : i-st[top];
            if (len > best) best=len;
        }
    }
    printf("%d\\n", best);
    return 0;
}
