#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
int main(void) {
    int n; scanf("%d",&n); Node *head=NULL,*tail=NULL;
    for(int i=0,x;i<n;i++){scanf("%d",&x);Node*p=malloc(sizeof(Node));p->data=x;p->next=NULL;
        if(!head)head=tail=p;else tail->next=p,tail=p;}
    Node dummy; dummy.next=head; Node *prev=&dummy;
    while(prev->next && prev->next->next){
        Node *a=prev->next,*b=a->next; a->next=b->next;b->next=a;prev->next=b;prev=a;
    }
    for(Node*p=dummy.next;p;p=p->next)printf("%d ",p->data); puts(""); return 0;
}
