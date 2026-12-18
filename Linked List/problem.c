#include <stdio.h>
#include <stdlib.h>
struct node 
{
    int data;
    struct node *next;
};
struct node *head = NULL;
void deleteNthNode(int n)
{
    struct node *temp = head;
    int count = 0;
    while(temp != NULL)
    {
        count++;
        temp = temp->next;
    }
    if(n == count)
    {
        struct node *temp = head;
        head = head->next;
        free(temp);
    }
    else
    { 
        int pos = count - n;
        struct node *prev = head;
        struct node *current = head;
        for(int i=0; i<pos;i++)
        {
            prev = current;
            current = current->next; 
        }
        prev->next = current->next;
        free(current);
    }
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
    printf("NULL");
    printf("\n");
    
    
}
int main ()
{
    struct node *n1 = malloc(sizeof(struct node));
    struct node *n2 = malloc(sizeof(struct node));
    struct node *n3 = malloc(sizeof(struct node));
    struct node *n4 = malloc(sizeof(struct node));
    struct node *n5 = malloc(sizeof(struct node));

    n1->data = 1; n1->next = n2;
    n2->data = 2; n2->next = n3;
    n3->data = 3; n3->next = n4;
    n4->data = 4; n4->next = n5;
    n5->data = 5; n5->next = NULL;

    head = n1;
     
    deleteNthNode(2);
    printList();
    return 0;
}