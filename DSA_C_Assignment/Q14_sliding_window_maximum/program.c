#include <stdio.h>
#include <stdlib.h>
int main(void){int n,k;if(scanf("%d",&n)!=1)return 0;int*a=malloc(n*sizeof(int)),*dq=malloc(n*sizeof(int));for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);if(k<1||k>n)return 0;int h=0,t=0;for(int i=0;i<n;i++){while(h<t&&dq[h]<=i-k)h++;while(h<t&&a[dq[t-1]]<=a[i])t--;dq[t++]=i;if(i>=k-1)printf("%d%s",a[dq[h]],i==n-1?"\n":" ");}free(a);free(dq);return 0;}
