#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
Node*newN(int x){Node*p=malloc(sizeof(Node));p->v=x;p->l=p->r=NULL;return p;}
int mirror(Node*a,Node*b){if(!a&&!b)return 1;if(!a||!b||a->v!=b->v)return 0;return mirror(a->l,b->r)&&mirror(a->r,b->l);}
int main(void){int n,x;scanf("%d",&n);if(n<=0){puts("true");return 0;}Node*nodes[1005];for(int i=0;i<n;i++){scanf("%d",&x);nodes[i]=newN(x);}for(int i=0;i<n;i++){int l=2*i+1,r=2*i+2;if(l<n)nodes[i]->l=nodes[l];if(r<n)nodes[i]->r=nodes[r];}puts(mirror(nodes[0]->l,nodes[0]->r)?"true":"false");return 0;}
