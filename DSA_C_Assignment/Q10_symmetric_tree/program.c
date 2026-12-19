#include <stdio.h>
#include <stdlib.h>
typedef struct N{int v;struct N*l,*r;}N;
int a[3000],n;
N*build(int n){if(!n)return NULL;N**q=malloc(n*sizeof(N*));int h=0,t=0,i=1;N*r=NULL;if(a[0]!=-1){r=calloc(1,sizeof(N));r->v=a[0];q[t++]=r;}while(h<t&&i<n){N*p=q[h++];if(i<n&&a[i]!=-1){p->l=calloc(1,sizeof(N));p->l->v=a[i];q[t++]=p->l;}i++;if(i<n&&a[i]!=-1){p->r=calloc(1,sizeof(N));p->r->v=a[i];q[t++]=p->r;}i++;}free(q);return r;}
int mirror(N*a,N*b){if(!a||!b)return a==b;return a->v==b->v&&mirror(a->l,b->r)&&mirror(a->r,b->l);}
int main(void){scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);N*r=build(n);puts(!r||mirror(r->l,r->r)?"true":"false");}
