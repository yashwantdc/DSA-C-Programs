#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *left,*right; } Node;
Node *newNode(int x){Node*p=malloc(sizeof(Node));p->data=x;p->left=p->right=NULL;return p;}
void inorder(Node*r){if(!r)return;inorder(r->left);printf("%d ",r->data);inorder(r->right);}
int main(void){int root,left,right;scanf("%d%d%d",&root,&left,&right);Node*r=newNode(root);if(left!=-1)r->left=newNode(left);if(right!=-1)r->right=newNode(right);inorder(r);puts("");return 0;}
