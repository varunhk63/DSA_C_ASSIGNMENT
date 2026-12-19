#include <stdio.h>
#include <stdlib.h>
typedef struct N{int v;struct N*l,*r;}N;int a[2005],n;N*first=NULL,*second=NULL,*prev=NULL;
N*build(int n){if(!n)return NULL;N**q=malloc(n*sizeof(N*));int h=0,t=0,i=1;N*r=NULL;if(a[0]!=-1){r=calloc(1,sizeof(N));r->v=a[0];q[t++]=r;}while(h<t&&i<n){N*p=q[h++];if(i<n&&a[i]!=-1){p->l=calloc(1,sizeof(N));p->l->v=a[i];q[t++]=p->l;}i++;if(i<n&&a[i]!=-1){p->r=calloc(1,sizeof(N));p->r->v=a[i];q[t++]=p->r;}i++;}free(q);return r;}
void inorder(N*p){if(!p)return;inorder(p->l);if(prev&&prev->v>p->v){if(!first)first=prev;second=p;}prev=p;inorder(p->r);}
void print(N*r){if(!r)return;N*q[3000];int h=0,t=0;q[t++]=r;while(h<t){N*p=q[h++];if(p){printf("%d ",p->v);q[t++]=p->l;q[t++]=p->r;}else printf("# ");}puts("");}
int main(void){scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);N*r=build(n);inorder(r);if(first&&second){int x=first->v;first->v=second->v;second->v=x;}print(r);}
