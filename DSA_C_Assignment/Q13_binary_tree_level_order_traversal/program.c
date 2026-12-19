#include <stdio.h>
#include <stdlib.h>
typedef struct N{int v;struct N*l,*r;}N;int a[5000],n;
int main(void){scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);if(!n||a[0]==-1){puts("[]");return 0;}N**q=calloc(2*n+2,sizeof(N*));int h=0,t=0,i=1;N*r=calloc(1,sizeof(N));r->v=a[0];q[t++]=r;while(h<t&&i<n){N*p=q[h++];if(i<n&&a[i]!=-1){p->l=calloc(1,sizeof(N));p->l->v=a[i];q[t++]=p->l;}i++;if(i<n&&a[i]!=-1){p->r=calloc(1,sizeof(N));p->r->v=a[i];q[t++]=p->r;}i++;}h=0;t=1;q[0]=r;while(h<t){int end=t;printf("[");while(h<end){N*p=q[h++];printf("%d%s",p->v,h<end?",":"");if(p->l)q[t++]=p->l;if(p->r)q[t++]=p->r;}printf("]%s",h<t?",":"\n");}free(q);return 0;}
