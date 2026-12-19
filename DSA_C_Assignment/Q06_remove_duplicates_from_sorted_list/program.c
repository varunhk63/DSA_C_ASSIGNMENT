#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*next;}Node;
int main(void){int n,x;if(scanf("%d",&n)!=1)return 0;Node dummy={0,NULL},*t=&dummy;
 for(int i=0;i<n;i++){scanf("%d",&x);t->next=malloc(sizeof(Node));t=t->next;t->v=x;t->next=NULL;}
 t=dummy.next;while(t&&t->next){if(t->v==t->next->v){Node*d=t->next;t->next=d->next;free(d);}else t=t->next;}
 for(t=dummy.next;t;t=t->next)printf("%d%s",t->v,t->next?" ":"\n");if(!dummy.next)puts("[]");return 0;}
