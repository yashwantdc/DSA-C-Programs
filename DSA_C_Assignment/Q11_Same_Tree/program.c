#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
Node*build(int n){if(!n)return NULL;Node**a=malloc(n*sizeof(Node*));for(int i=0,x;i<n;i++){scanf("%d",&x);a[i]=malloc(sizeof(Node));a[i]->v=x;a[i]->l=a[i]->r=NULL;}for(int i=0;i<n;i++){if(2*i+1<n)a[i]->l=a[2*i+1];if(2*i+2<n)a[i]->r=a[2*i+2];}Node*r=a[0];free(a);return r;}
int same(Node*a,Node*b){if(!a&&!b)return 1;if(!a||!b||a->v!=b->v)return 0;return same(a->l,b->l)&&same(a->r,b->r);}
int main(void){int n,m;scanf("%d",&n);Node*a=build(n);scanf("%d",&m);Node*b=build(m);puts(same(a,b)?"true":"false");return 0;}
