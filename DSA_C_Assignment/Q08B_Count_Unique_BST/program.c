#include <stdio.h>
int main(void){int n;long long dp[20]={0};scanf("%d",&n);dp[0]=1;for(int nodes=1;nodes<=n;nodes++)for(int root=1;root<=nodes;root++)dp[nodes]+=dp[root-1]*dp[nodes-root];printf("%lld\\n",dp[n]);return 0;}
