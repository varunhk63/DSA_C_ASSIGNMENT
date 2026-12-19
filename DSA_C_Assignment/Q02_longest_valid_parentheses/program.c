#include <stdio.h>
#include <string.h>
int main(void) {
    char s[30005]; int st[30005], top=-1, last=-1, best=0;
    if (scanf("%30000s", s)!=1) { puts("0"); return 0; }
    for (int i=0; s[i]; ++i) {
        if (s[i]=='(') st[++top]=i;
        else if (top<0) last=i;
        else { --top; int len=(top<0)?i-last:i-st[top]; if(len>best) best=len; }
    }
    printf("%d\n",best); return 0;
}
