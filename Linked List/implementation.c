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
void insert(int data)
{
    struct node *new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = data;
    new_node->next = head;
    head = new_node;
}

int main()
{
    // for(int i = 1 ; i<=3; i++)
    // {
    //     insert(i);
    // }
    insert(1);
    insert(2);
    insert(3);
    insert(4);
    insert(5);
    printList();

    return 0;
}