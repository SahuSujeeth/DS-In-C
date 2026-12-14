#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *head = NULL;
void Traverse(struct node *head)
{
    //struct node *ptr = head;
    while(head != NULL)
    {
        printf("%d ->", head->data);
        head = head->next;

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
    insert(1);
    insert(2);
    insert(3);
    insert(4);
    insert(5);
    Traverse(head);

    return 0;
}