#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
struct node *head = NULL;
void recursive_Traverse(struct node *head)
{
    //struct node *ptr = head;
    if(head == NULL)
        return;
        printf("%d ->", head->data);
        recursive_Traverse(head->next);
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
    
    for(int i = 1 ; i<=3; i++)
    {
        insert(i);
    }
    // insert(1);
    // insert(2);
    // insert(3);
    // insert(4);
    // insert(5);
    recursive_Traverse(head);

    return 0;
}