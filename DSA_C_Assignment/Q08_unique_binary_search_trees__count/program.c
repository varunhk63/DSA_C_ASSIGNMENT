#include <stdio.h>
int main(void){int n;if(scanf("%d",&n)!=1)return 0;unsigned long long dp[20]={0};dp[0]=dp[1]=1;
 for(int i=2;i<=n;i++)for(int j=1;j<=i;j++)dp[i]+=dp[j-1]*dp[i-j];
 printf("%llu\n",dp[n]);return 0;}
