#include <stdio.h>
#include <stdlib.h>
typedef struct Node { int data; struct Node *next; } Node;
Node *readList(int n) {
    Node *head=NULL, *tail=NULL;
    for(int i=0,x;i<n;i++){ scanf("%d",&x); Node *p=malloc(sizeof(Node)); p->data=x;p->next=NULL;
        if(!head) head=tail=p; else tail->next=p,tail=p; }
    return head;
}
Node *merge(Node *a, Node *b) {
    Node dummy, *t=&dummy; dummy.next=NULL;
    while(a && b){ if(a->data<=b->data){t->next=a;a=a->next;} else {t->next=b;b=b->next;} t=t->next; }
    t->next=a?a:b; return dummy.next;
}
int main(void) {
    int n,m; scanf("%d",&n); Node *a=readList(n); scanf("%d",&m); Node *b=readList(m);
    Node *r=merge(a,b); for(;r;r=r->next) printf("%d ",r->data); puts(""); return 0;
}
