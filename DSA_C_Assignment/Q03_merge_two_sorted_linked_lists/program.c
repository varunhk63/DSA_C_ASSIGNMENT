#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int v; struct Node *next; } Node;
Node *append(Node *tail,int v){ Node *p=malloc(sizeof(Node)); p->v=v;p->next=NULL;tail->next=p;return p; }
int main(void){
 int n,m,x; Node a={0,NULL},b={0,NULL},out={0,NULL},*ta=&a,*tb=&b,*t=&out;
 if(scanf("%d",&n)!=1)return 0; for(int i=0;i<n;i++){scanf("%d",&x);ta=append(ta,x);}
 scanf("%d",&m);for(int i=0;i<m;i++){scanf("%d",&x);tb=append(tb,x);}
 while(a.next&&b.next){if(a.next->v<=b.next->v){Node*p=a.next;a.next=p->next;t->next=p;t=p;}else{Node*p=b.next;b.next=p->next;t->next=p;t=p;}}
 t->next=a.next?a.next:b.next;
 for(Node*p=out.next;p;p=p->next)printf("%d%s",p->v,p->next?" ":"\n");
 if(!out.next)puts("[]");
 return 0;
}
