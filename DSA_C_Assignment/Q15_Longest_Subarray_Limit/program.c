#include <stdio.h>
#define MAX 100005
int main(void){int n,a[MAX],maxq[MAX],minq[MAX],mf=0,mb=0,nf=0,nb=0,left=0,best=0,limit;scanf("%d",&n);for(int i=0;i<n;i++)scanf("%d",&a[i]);scanf("%d",&limit);for(int right=0;right<n;right++){while(mf<mb&&a[maxq[mb-1]]<a[right])mb--;maxq[mb++]=right;while(nf<nb&&a[minq[nb-1]]>a[right])nb--;minq[nb++]=right;while(a[maxq[mf]]-a[minq[nf]]>limit){left++;if(maxq[mf]<left)mf++;if(minq[nf]<left)nf++;}int len=right-left+1;if(len>best)best=len;}printf("%d\\n",best);return 0;}
