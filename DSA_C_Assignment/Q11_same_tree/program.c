#include <stdio.h>
#include <stdlib.h>
typedef struct N{int v;struct N*l,*r;}N;
N*build(int*a,int n){if(!n)return NULL;N**q=malloc(n*sizeof(N*));int h=0,t=0,i=1;N*r=NULL;if(a[0]!=-1){r=calloc(1,sizeof(N));r->v=a[0];q[t++]=r;}while(h<t&&i<n){N*p=q[h++];if(i<n&&a[i]!=-1){p->l=calloc(1,sizeof(N));p->l->v=a[i];q[t++]=p->l;}i++;if(i<n&&a[i]!=-1){p->r=calloc(1,sizeof(N));p->r->v=a[i];q[t++]=p->r;}i++;}free(q);return r;}
int same(N*a,N*b){if(!a||!b)return a==b;return a->v==b->v&&same(a->l,b->l)&&same(a->r,b->r);}
int main(void){int n,m,a[300],b[300];scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&m);for(int i=0;i<m;i++)scanf("%d",&b[i]);puts(same(build(a,n),build(b,m))?"true":"false");}
