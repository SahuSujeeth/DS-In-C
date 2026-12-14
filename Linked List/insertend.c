#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *head = NULL;
void printList()
{
    struct node *ptr = head;
    printf("\nHead ->");
    // printing begins from here
    while (ptr != NULL)
    {
        printf("%d ->", ptr->data);
        ptr = ptr->next;
    }
}  
void insertatend(int data)
{
    struct node *new_node, *temp;
    new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = data;
    new_node->next = NULL;
    if(head == NULL)
    {
        temp = new_node;
        head = new_node;
    }
    else
    {
        temp = head;
        while(temp != NULL && temp->next != NULL)
        {
            temp = temp -> next;
        }
        temp->next = new_node;
    }
    
}

int main()
{
    // for(int i = 1 ; i<=3; i++)
    // {
    //     insert(i);
    // }
    insertatend(1);
    insertatend(2);
    insertatend(3);
    insertatend(4);
    insertatend(5);
    printList();

    return 0;
}