#include <stdio.h>
#include <stdlib.h>
typedef struct Node{int v;struct Node*l,*r;}Node;
Node*nodes[1005];int n,idx=0;Node *first=NULL,*middle=NULL,*last=NULL,*prev=NULL;
void inorder(Node*p){if(!p)return;inorder(p->l);if(prev&&prev->v>p->v){if(!first){first=prev;middle=p;}else last=p;}prev=p;inorder(p->r);}
int main(void){scanf("%d",&n);for(int i=0,x;i<n;i++){scanf("%d",&x);if(x==-1)nodes[i]=NULL;else{nodes[i]=malloc(sizeof(Node));nodes[i]->v=x;nodes[i]->l=nodes[i]->r=NULL;}}for(int i=0;i<n;i++)if(nodes[i]){int l=2*i+1,r=2*i+2;if(l<n)nodes[i]->l=nodes[l];if(r<n)nodes[i]->r=nodes[r];}if(n&&nodes[0]){inorder(nodes[0]);Node*a=first,*b=last?last:middle;if(a&&b){int t=a->v;a->v=b->v;b->v=t;}printf("Recovered inorder: ");inorder(nodes[0]);puts("");}return 0;}
