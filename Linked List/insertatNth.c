#include <stdio.h>
#include <stdlib.h>
struct node 
{
    int data;
    struct node *next;
};
struct node *head = NULL;
void insertatNthPos(int data, int pos)
{
    struct node *ptr = (struct node*)malloc(sizeof(struct node));
    ptr->data = data;
    struct node *temp = head;       
    if(pos == 1)
    {
        ptr->next = temp;
        head = ptr;
        return;
    }
    for(int i = 1; i < pos-1; i++)
    {
        temp = temp->next;
    }
    ptr->next = temp->next;
    temp->next = ptr;
}
void printList()
{
    struct node *temp = head;
    printf("Head -> ");
    while(temp != NULL)
    {
        printf("%d -> ",temp->data);
        temp = temp->next;
    }
}
int main ()
{
    struct node n1, n2, n3, n4;

    n1.data = 10;
    n1.next = &n2;

    n2.data = 20;
    n2.next = &n3;

    n3.data = 30;
    n3.next = &n4;

    n4.data = 40;
    n4.next = NULL;

    head = &n1;
    insertatNthPos(9,3);
    printList();
    return 0;
}