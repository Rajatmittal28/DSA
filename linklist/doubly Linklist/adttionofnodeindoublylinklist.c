#include <stdio.h>
#include <stdlib.h>
struct node
{
    struct node *prev;
    int data;
    struct node *next;
};
struct node *head;
void createlist(int);
void traverselist(void);
void inseartnodeatfirst(void);
void inseartnodeatlast(void);
void inseartnodeatpoisition(int);

main()
{
    int n, pos;
    head = NULL;
    printf("enter node which you want ");
    scanf("%d", &n);

    createlist(n);
    traverselist();

    inseartnodeatfirst();
    traverselist();

    inseartnodeatlast();
    traverselist();

    printf("\nenter the poisition where you want to insert new node ");
    scanf("%d", &pos);
    inseartnodeatpoisition(pos);
    traverselist();
}
void createlist(int n)
{
    struct node *newnode, *temp;
    int i;
    newnode = (struct node *)malloc(sizeof(struct node));
    head = newnode;
    temp = newnode;
    newnode->prev = NULL;
    scanf("%d", &newnode->data);
    newnode->next = NULL;
    for (i = 2; i <= n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));
        temp->next = newnode;
        newnode->prev = temp;
        scanf("%d", &newnode->data);
        newnode->next = NULL;
        temp = newnode;
    }
}
void traverselist(void)
{
    struct node *temp;
    temp = head;
    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
}
void inseartnodeatfirst(void)
{
    struct node *newnode;
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("\nenter data for first poisition ");
    scanf("%d", &newnode->data);
    newnode->next = head;
    newnode->prev = NULL;
    head->prev = newnode;
    head = newnode;
}
void inseartnodeatlast(void)
{
    struct node *temp, *newnode;
    temp = head;
    while (temp->next)
    {
        temp = temp->next;
    }
    newnode = (struct node *)malloc(sizeof(struct node));
    printf("\nenter data for last poisition ");
    scanf("%d", &newnode->data);
    temp->next = newnode;
    newnode->prev = temp;
    temp = newnode;
    newnode->next = NULL;
}
void inseartnodeatpoisition(int pos)
{
    struct node *newnode, *temp;
    int i = 1;
    temp = head;
    while (i < pos - 1)          //temp is pointing just backword node
    {
        temp = temp->next;
        i++;
    }

    newnode = (struct node *)malloc(sizeof(struct node));
    printf("\nenter data which you want to insert ");
    scanf("%d", &newnode->data);
    newnode->prev = temp;
    newnode->next = temp->next;
    temp->next = newnode;
    newnode->next->prev = newnode;
}
