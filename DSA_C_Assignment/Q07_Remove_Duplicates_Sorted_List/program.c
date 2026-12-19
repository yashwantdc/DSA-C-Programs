#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
int main(void) {
    int n;scanf("%d",&n);Node*h=NULL,*t=NULL;
    for(int i=0,x;i<n;i++){scanf("%d",&x);Node*p=malloc(sizeof(Node));p->data=x;p->next=NULL;if(!h)h=t=p;else t->next=p,t=p;}
    for(Node*p=h;p&&p->next;){if(p->data==p->next->data){Node*d=p->next;p->next=d->next;free(d);}else p=p->next;}
    for(Node*p=h;p;p=p->next)printf("%d ",p->data);puts("");return 0;
}
