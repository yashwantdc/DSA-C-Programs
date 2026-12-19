#include <stdio.h>
#define MAX 100005
int main(void){int n,a[MAX],k,dq[MAX],f=0,b=0;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&k);for(int i=0;i<n;i++){while(f<b&&dq[f]<=i-k)f++;while(f<b&&a[dq[b-1]]<=a[i])b--;dq[b++]=i;if(i>=k-1)printf("%d ",a[dq[f]]);}puts("");return 0;}
