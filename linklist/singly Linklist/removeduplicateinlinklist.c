#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
} * head;

// method 1 
// sort the list and use sorted duplicate remove code 
// O(NlogN), O(1)


// method 2 
// O(N) , O(N)
// using map<int, bool> visited
// check value present in visited map or not if yes then remove that node else traverse

void removeDuplicate(struct node *head){
    map<int,bool> vis;
    struct node *curr = head;
    struct node *prev = NULL;
    while (curr != NULL){
        if(!vis[curr->data]){
            vis[curr->data] = true;
            prev = curr;
            curr = curr->next;
        }
        else {
            struct node *del = curr;
            prev->next = curr->next;
            delete(del);
        }
    }
    
}




int main()
{
    struct node *n1, *n2, *n3, *n4, *n5, *n6, *n7, *n8, *n9, *n10, *temp,*temp2, *ptr1,*ptr2,*curr;
    int i,flag;
    n1 = (struct node *)malloc(sizeof(struct node));
    n1->data = 34;
    n2 = (struct node *)malloc(sizeof(struct node));
    n1->next = n2;
    n2->data = 37;
    n3 = (struct node *)malloc(sizeof(struct node));
    n2->next = n3;
    n3->data = 36;
    n4 = (struct node *)malloc(sizeof(struct node));
    n3->next = n4;
    n4->data = 34;
    n5 = (struct node *)malloc(sizeof(struct node));
    n4->next = n5;
    n5->data = 23;
    n6 = (struct node *)malloc(sizeof(struct node));
    n5->next = n6;
    n6->data = 35;
    n7 = (struct node *)malloc(sizeof(struct node));
    n6->next = n7;
    n7->data = 48;
    n8 = (struct node *)malloc(sizeof(struct node));
    n7->next = n8;
    n8->data = 34;
    n9 = (struct node *)malloc(sizeof(struct node));
    n8->next = n9;
    n9->data = 35;
    n10 = (struct node *)malloc(sizeof(struct node));
    n9->next = n10;
    n10->data = 55;
    n10->next = NULL;

    printf("link list in starting: ");
    head = n1;
    temp = n1;
    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\nenter 1 for remove duplicate number");
    scanf("%d",&flag);

    if(flag==1)                                           // this code is for both type lists sorted and unsorted(but we can write a optimized code for sorted linklist so this is mainly for unsorted linklist)
    {
        ptr1=head;
        while(ptr1!=NULL&&ptr1->next!=NULL)
        {
            ptr2=ptr1;
            while(ptr2->next!=NULL)
            {
                if(ptr1->data==ptr2->next->data)
                {
                    curr=ptr2->next;
                    ptr2->next=ptr2->next->next;
                    free(curr);
                }
                else
                    ptr2=ptr2->next;
            }
            ptr1=ptr1->next;
        }

        temp2=head;
        while(temp2!=NULL)
        {
            printf("%d  ",temp2->data);
            temp2=temp2->next;
        }
    }
    
    return 0;
} 
