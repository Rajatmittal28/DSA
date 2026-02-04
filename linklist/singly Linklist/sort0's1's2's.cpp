// given a linklist having values 0,1,2 sort this linklist 


// method 1 
// count number of 0's 1's and 2's 
// and till count of 0 become 0 put data 0 in linklist same for 1 and 2 


// method 2 
// make 3 diff linklist for 0 , 1 and 2 
// merge them by 0's tail to 1's head and 1's tail to 2's head 
// O(N),  O(1)
void insertAtTail(struct node * tail, struct node *curr){
    tail->next = curr;
    tail = curr;
}

struct node * sortList(struct node *head){
    struct node *zeroHead = new node(-1);
    struct node *zeroTail = zeroHead;
    struct node *oneHead = new node(-1);
    struct node *oneTail = oneHead;
    struct node *twoHead = new node(-1);
    struct node *twoTail = twoHead;

    struct node *curr = head;
    // create 3 seprate lists
    while(curr != NULL){
        int value = curr->data;
        if(value == 0){
            insertAtTail(zeroTail,curr);
        }
        else if(value == 1){
            insertAtTail(oneTail,curr);
        }
        else if(value == 2){
            insertAtTail(twoTail,curr);
        }
        curr = curr->next;
    }
    // merge 3 lists 
    if(oneHead->next != NULL)
        zeroTail->next = oneHead->next;
    else 
        zeroTail->next = twoHead->next;
    
    oneTail->next = twoHead->next;
    twoTail->next = NULL;

    head = zeroHead->next;
    delete zeroHead;
    delete oneHead;
    delete twoHead;
    return head;
    
    
}