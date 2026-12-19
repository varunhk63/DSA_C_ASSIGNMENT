#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
Node* readtree(int n){if(n<=0)return NULL;int *a=malloc(n*sizeof(int));for(int i=0;i<n;i++)scanf("%d",&a[i]);Node**q=malloc(n*sizeof(Node*));int h=0,t=0,idx=1;Node*root=NULL;
 if(a[0]!=-1){root=malloc(sizeof(Node));*root=(Node){a[0],NULL,NULL};q[t++]=root;}
 while(h<t&&idx<n){Node*p=q[h++];if(idx<n&&a[idx]!=-1){p->l=malloc(sizeof(Node));*p->l=(Node){a[idx],NULL,NULL};q[t++]=p->l;}idx++;if(idx<n&&a[idx]!=-1){p->r=malloc(sizeof(Node));*p->r=(Node){a[idx],NULL,NULL};q[t++]=p->r;}idx++;}
 free(a);free(q);return root;}
void ino(Node*p,int*first){if(!p)return;ino(p->l,first);printf("%s%d",(*first)?"":" ",p->v);*first=0;ino(p->r,first);}
int main(void){int n,first=1;scanf("%d",&n);Node*r=readtree(n);ino(r,&first);if(first)puts("[]");else puts("");return 0;}
