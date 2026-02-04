#include<stdio.h>
#include<stdlib.h>
struct node 
{
    int data;
    struct node *next;
};
struct node *head;
void createlinklist(int );
void displaylinklist();
void reverselinklist();
int main()
{
    int n,choice;
    printf("enter node number how much node you want :");
    scanf("%d",&n);
    createlinklist(n);
    printf("\nreal link list is :\n");
    displaylinklist();
    printf("\nPress 1 to reverse the order of singly linked list\n");
    scanf("%d", &choice);
    if(choice == 1)
    {
        reverselinklist();
    }
    printf("\nreverse link list is \n");
    displaylinklist();
    return 0;
}
void createlinklist(int n)
{
    struct node *newNode, *temp;
    int data, i;
    if(n <= 0)
    {
        printf("List size must be greater than zero.\n");
        return;
    }
    head = (struct node *)malloc(sizeof(struct node));
    if(head == NULL)
    {
        printf("Unable to allocate memory.");
    }
    else
    {
        printf("Enter the data of node 1: ");
        scanf("%d", &data);
        head->data = data;
        head->next = NULL; 
        temp = head;
        for(i=2; i<=n; i++)
        {
            newNode = (struct node *)malloc(sizeof(struct node));
            if(newNode == NULL)
            {
                printf("Unable to allocate memory.");
                break;
            }
            else
            {
                printf("Enter the data of node %d: ", i);
                scanf("%d", &data);
                newNode->data = data;
                newNode->next = NULL; 
                temp->next = newNode; 
                temp = temp->next;
            }
        }
    }
}
void displaylinklist()
{
    struct node *temp;
    if(head == NULL)
    {
        printf("List is empty.");
    }
    else
    {
        temp = head;
        while(temp != NULL)
        {
            printf("Data = %d\n", temp->data); 
            temp = temp->next;                 
        }
    }
}

void reverselinklist()
{
    struct node *prevnode, *currnode,*nextnode;
    prevnode=NULL;
    currnode=head;
    nextnode=head;
    while(currnode!= NULL)
    {
        nextnode = nextnode->next;
        currnode->next = prevnode;          /* main line for reverse*/
        prevnode = currnode;
        currnode = nextnode;
    }
    head = prevnode;             /* by this we are changing head at last    */
}

// if you want to return node then return prev pointer it has last node(means head of reversed linklist) or we can do  head=prev;then return head;



// recursive approach for reversing whole linklist 

struct node* reverselinkedlist()
{
    if (!head || !(head -> next)) {
        return head;
    }
    struct node * node = reverseList(head -> next);
    head -> next -> next = head;
    head -> next = NULL;
    return node;
}





// when we are given a start and end node and we have to reverese only start to end part of linklist
// just change condition from curr!=NULL to prev!=end 
void reverselinklist(struct node *start,struct node *end)
{
    struct node *prevnode, *currnode,*nextnode;
    prevnode=NULL;
    currnode=start;
    nextnode=start;
    while(prevnode!= end)
    {
        nextnode = nextnode->next;
        currnode->next = prevnode;       
        prevnode = currnode;
        currnode = nextnode;
    }
    return;        
}



// when we are given two positions(m,n && m<n) and we have to reverse only this part
    
// ist approach

ListNode* reverseBetween(ListNode* head, int left, int right) {
    if(head== NULL) return NULL;
    ListNode* res= new ListNode(0,head);
    ListNode* prev= res;
    for(int i=0; i<left-1; i++) prev= prev->next; 
    ListNode* curr= prev->next;
    while(left < right){
        ListNode* temp= curr->next;
        curr->next= temp->next;
        temp->next= prev->next;
        prev->next= temp;
        left++;
    }
    return res->next;
}



// 2nd approoach

ListNode* reverseBetween(ListNode* head, int left, int right) {
    ListNode *dummy = new ListNode(0,head);
    //dummy will always point to head , to handle edge cases
    
    ListNode *Leftprev = dummy;
    ListNode *cur = head;
    //1st pass -> iterate to left and previous of left means iterate till left-1
    for(int i=1;i<left;i++)
    {
        Leftprev = cur;
        cur = cur->next;
    }
    //prev which will iterate to right 
    ListNode *prev = NULL;
    
    //2nd pass , reverse from left to right
    for(int i=1;i<=(right-left+1);i++)
    {
        ListNode *tmp = cur->next;
        cur->next = prev;
        prev = cur;
        cur = tmp;
    }
    
    //now the list is 0->1->2<-3<-4->5 
    //leftprev is at 1 , prev = 4 , cur = 5 
    // so we just need to connect leftprev->next->next = cur and leftprev->next = prev;
    Leftprev->next->next = cur;
    Leftprev->next = prev;
    
    return dummy->next;
        
}

