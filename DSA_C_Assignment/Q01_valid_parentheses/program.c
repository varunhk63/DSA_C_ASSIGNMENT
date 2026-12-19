#include <stdio.h>
#include <string.h>
int main(void) {
    char s[10005], st[10005]; int top=-1, ok=1;
    if (scanf("%10000s", s)!=1) return 0;
    for (int i=0; s[i]; ++i) {
        char c=s[i];
        if (c=='('||c=='['||c=='{') st[++top]=c;
        else {
            if (top<0) { ok=0; break; }
            char o=st[top--];
            if (!((o=='('&&c==')')||(o=='['&&c==']')||(o=='{'&&c=='}'))) { ok=0; break; }
        }
    }
    if (top!=-1) ok=0;
    puts(ok ? "true" : "false");
    return 0;
}
