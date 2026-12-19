#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*next;}Node;
int main(void){int n,x;long long k;if(scanf("%d",&n)!=1)return 0;Node dummy={0,NULL},*t=&dummy;
 for(int i=0;i<n;i++){scanf("%d",&x);t->next=malloc(sizeof(Node));t=t->next;t->v=x;t->next=NULL;}
 scanf("%lld",&k);if(n){Node*tail=dummy.next;while(tail->next)tail=tail->next;k%=n;if(k){tail->next=dummy.next;int steps=n-(int)k;Node*newtail=dummy.next;for(int i=1;i<steps;i++)newtail=newtail->next;dummy.next=newtail->next;newtail->next=NULL;}}
 for(t=dummy.next;t;t=t->next)printf("%d%s",t->v,t->next?" ":"\n");if(!dummy.next)puts("[]");return 0;}
