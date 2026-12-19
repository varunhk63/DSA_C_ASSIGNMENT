#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
Node*clone(Node*x){if(!x)return NULL;Node*y=malloc(sizeof(Node));y->v=x->v;y->l=clone(x->l);y->r=clone(x->r);return y;}
Node*trees[10000];int count;
Node*build(int lo,int hi){if(lo>hi)return NULL;Node*res[1000];int nr=0;
 for(int root=lo;root<=hi;root++){Node*L[1000],*R[1000];int nl=0,nrgt=0;
 if(root==lo)L[nl++]=NULL;else { /* generate left choices recursively into shared helper below */ }
 }
 return NULL;}
Node* make(int v,Node*l,Node*r){Node*p=malloc(sizeof(Node));p->v=v;p->l=clone(l);p->r=clone(r);return p;}
void gen(int lo,int hi,Node**out,int*cnt){
 if(lo>hi){out[0]=NULL;*cnt=1;return;}
 for(int root=lo;root<=hi;root++){Node*L[1000],*R[1000];int nl=0,nr=0;gen(lo,root-1,L,&nl);gen(root+1,hi,R,&nr);
 for(int i=0;i<nl;i++)for(int j=0;j<nr;j++)out[(*cnt)++]=make(root,L[i],R[j]);}
}
void printtree(Node*r){if(!r){printf("[]");return;}Node*q[1000];int h=0,t=0,last=0;q[t++]=r;while(h<t){Node*p=q[h++];if(p){printf("%d ",p->v);last=t;q[t++]=p->l;q[t++]=p->r;}else printf("# ");}while(t>0&&q[t-1]==NULL)t--; }
int main(void){int n;if(scanf("%d",&n)!=1)return 0;Node*arr[10000];int c=0;gen(1,n,arr,&c);printf("Count: %d\n",c);for(int i=0;i<c;i++){printf("Tree %d: ",i+1);printtree(arr[i]);puts("");}return 0;}
