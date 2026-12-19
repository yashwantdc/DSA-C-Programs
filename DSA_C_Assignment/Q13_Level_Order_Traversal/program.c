#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
int main(void){int n;scanf("%d",&n);if(n<=0){puts("[]");return 0;}Node**a=malloc(n*sizeof(Node*));for(int i=0,x;i<n;i++){scanf("%d",&x);if(x==-1)a[i]=NULL;else{a[i]=malloc(sizeof(Node));a[i]->v=x;a[i]->l=a[i]->r=NULL;}}for(int i=0;i<n;i++)if(a[i]){if(2*i+1<n)a[i]->l=a[2*i+1];if(2*i+2<n)a[i]->r=a[2*i+2];}Node*q[5000];int f=0,b=0;if(a[0])q[b++]=a[0];while(f<b){int end=b;printf("[");while(f<end){Node*p=q[f++];printf("%d",p->v);if(f<end)printf(",");if(p->l)q[b++]=p->l;if(p->r)q[b++]=p->r;}printf("] ");}puts("");return 0;}
