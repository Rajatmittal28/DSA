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
void addinlist(int);
main()
{
    int n, no;
    printf("enter node which you want ");
    scanf("%d", &n);
    printf("\nenter data in sorted form");
    createlist(n);
    traverselist();

    printf("\nenter element which you want to add");
    scanf("%d", &no);
    addinlist(no);
    traverselist();
    return 0;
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

void addinlist(int no)
{
    struct node *temp, *newnode;
    temp = head;
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = no;


    while (temp->data < newnode->data)
    {   
        if (temp->next->data > newnode->data)
        {
            break;
        }
        temp = temp->next; 
    }

    temp->next->prev = newnode;
    newnode->next = temp->next;
    temp->next = newnode;
    newnode->prev = temp;


    

    //  this is also right  code
    // while(temp->data < newnode->data)
    // {
    //     struct node *temp1;
    //     temp1 = temp->prev;
    //     newnode->next=temp;
    //     temp1->next=newnode;
    //     newnode->prev=temp1;
    // }
    

    
}  