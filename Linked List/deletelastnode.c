#include <stdio.h>
#include <stdlib.h>
struct node 
{
    int data;
    struct node *next;
};
struct node *head = NULL;
void insertSorted(int data)
{ 
    struct node *new_node;
    new_node = malloc(sizeof(struct node));
    new_node->data = data;
    new_node->next = NULL;
    if(head == NULL || head->data >= new_node->data)
    {
        new_node->next = head;
        head = new_node;
        return;
    }
    struct node *current = head;
    while(current->next != NULL && current->next->data < new_node->data)
    {
        current = current->next;
    }
    new_node->next = current->next;
    current->next = new_node;

}
void deleteLastNode()
{
    struct node *todelete;
    struct node *secondLastNode;

    if(head == NULL)
    {
        return;

    }
    else
    {
        todelete = head;
        secondLastNode = head;
        while(todelete->next != NULL)
        {
            secondLastNode = todelete;
            todelete = todelete->next;
        }
        if(todelete == head)
        {
            head = NULL;
        }
        else
        {
            secondLastNode->next = NULL;
        }
        free(todelete);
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

    n1->data = 10; n1->next = n2;
    n2->data = 20; n2->next = n3;
    n3->data = 30; n3->next = n4;
    n4->data = 40; n4->next = NULL;

    head = n1;

    printList();
    deleteLastNode();
    printList();
    
    
    return 0;
}