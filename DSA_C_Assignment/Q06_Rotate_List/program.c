#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
int main(void) {
    int n,k; scanf("%d",&n); Node *h=NULL,*t=NULL;
    for(int i=0,x;i<n;i++){scanf("%d",&x);Node*p=malloc(sizeof(Node));p->data=x;p->next=NULL;if(!h)h=t=p;else t->next=p,t=p;}
    scanf("%d",&k); if(!h || !h->next){if(h)printf("%d",h->data);return 0;}
    int len=1; for(Node*p=h;p->next;p=p->next)len++;
    k%=len; if(k){t->next=h;int steps=len-k;Node*newTail=h;for(int i=1;i<steps;i++)newTail=newTail->next;h=newTail->next;newTail->next=NULL;}
    for(Node*p=h;p;p=p->next)printf("%d ",p->data);puts("");return 0;
}
