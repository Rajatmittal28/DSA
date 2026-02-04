// traverse linklist 
void traverselist(struct node *head) {
    struct node *temp = head;
    while(temp!=NULL) {
        printf("%d ",temp->data);
        temp=temp->next;
    }
}

// insert new node at first position in linklist
void insertAtFirst(struct node *head,int x){
    struct node *newnode = new node(x);
    newnode->next = head;
    head = newnode;
}
// insert new node at last position in linklist 
void insertAtLast(struct node *head,int x){
    struct node *temp = head;
    while(temp->next != NULL)
        temp = temp->next;
    struct noode *newnode = new node(x);
    temp->next = newnode;
}
// insert new node at given position in linklist 
void insertAtPos(struct noode *head,int pos,int x){
    struct node *temp=head;
    int i = 1;
    while(i<=pos-1) {
      temp=temp->next;
      i++;
    }
    struct node *newnode = new node(x);
    newnode->next=temp->next;
    temp->next=newnode;
}

// delete first node in linklist 
void deleteAtFirst(struct node *head) {
    struct node *temp = head;
    head = head->next;
    temp->next=NULL;
    free(temp);
}
// delete last node in linklist 
void deleteAtLast(struct node *head){
    struct node *curr = head,*prev=NULL;
    while(curr->next){
        prev = curr;
        curr = curr->next;
    }
    prev->next = NULL;
    free(curr);  
}
// delete node at given poisition 
void deleteAtPos(int pos,struct node *head) {
    struct node *curr=head,*prev=NULL;
    int i=1;
    while(i<pos) {
        prev = curr;
        curr = curr->next;
        i++;
    }
    prev->next = curr->next;
    curr->next = NULL;
    delete(curr);
}

// add new node in sorted doubly linklist 
void addinlist(int no,struct node *head) {
    struct node *temp, *newnode;
    temp = head;
    newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = no;
    while (temp->data < newnode->data) {  
        if (temp->next->data > newnode->data)
            break;
        temp = temp->next; 
    }
    temp->next->prev = newnode;
    newnode->next = temp->next;
    temp->next = newnode;
    newnode->prev = temp;
}  

// add last k nodes at start of linklist 
struct node * solve(struct node* &head,int k) {
    int length=0;
    struct node *temp=head;
    while(temp!=NULL){
        length++;
        temp=temp->next;
    }
    int pos = length-k;
    k=k%length;
    int count=1;
    struct node *tail=head,*newtail,*newhead;
    while(tail->next!=NULL){
        if(count==pos)
            newtail=tail;
        if(count==pos+1)
            newhead=tail;
        tail=tail->next; 
        count++;       
    }
    newtail->next=NULL;
    tail->next=head;
    return newhead;
}


// find nth node from opposite side of linklist length may be given or not given find it by doing traverse of linklist
// (len-n+1)th node from straight side = nth node from opposite side
struct node* findnthnode(struct node *head,int n,int len) {
    struct node *curr = head;
    for(int count=1;count<(len-n+1);count++)
        curr=curr->next;
    return curr;
}

// remove nth node from back side so given linklist and n - pos from back
// first solution we can calculate that from front side we have to remove (len-n+1)th node, just find len then do it 

// second solution 
// This is a two-pointer (or fast-slow pointer) approach:
// Move head (fast) pointer n steps ahead.  so suppose length = L, now we will move fast to n, remaining will be (L-n) 
// so now fast will move (L-n) steps and slow will also move equally so it will also cover (L-n)
// now if we see n is basically from back side so actually from front side node is (L-n+1)pos {total L - back pos n}+1 far and now slow reached there just previos node of target, we can simply delete now
// Then move both head and dummy (slow) until head reaches the end.
// dummy is now just before the node to be deleted.
// Delete using dummy.next = dummy.next.next.
class Solution {
    public ListNode removeNthFromEnd(ListNode head, int n) {
        ListNode dummy = new ListNode(0, head);
        ListNode fast = head, slow = dummy;
        // Move fast pointer n steps ahead
        for (int i = 0; i < n; i++) {
            fast = fast.next;
        }
        // Move both pointers until fast reaches the end
        while (fast != null) {
            fast = fast.next;
            slow = slow.next;
        }
        // Delete the nth node from the end
        slow.next = slow.next.next;
        return dummy.next;
    }
}



// all odd poisition nodes together and ahead of all even poisition nodes (these also together)
void solve(struct node * &head) {
    struct node *odd,*even,*evenhead;
    odd=head;
    even=head->next;
    evenhead=even;
    while(odd->next!=NULL && even->next!=NULL){
        odd->next=even->next;
        odd=odd->next;
        even->next=odd->next;
        even=even->next;
    }
    odd->next=evenhead;
    if(odd->next!=NULL)
        even->next=NULL;
}

// check linklist is circular or not
bool isCircular(Node *head){
    if(!head) return true;
    Node *temp = head->next;
    while(temp!=NULL && temp!=head)
        temp = temp->next;
    if(temp == head) return true;
    return false;
}

// find mid of a linklist 
// for odd length linklist both code will work fine and both will give same ans but in even length linklist 
// first code will give us second mid (1,2,3,4,5,6) mid = (3,4) here ans = 4
class Solution {
public:
        ListNode* middleNode(ListNode* head) {
        if(!head) return NULL;
        ListNode *slow = head;
        ListNode *fast = head;
        while (fast!=NULL && fast->next!=NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }
};
// second code will give us first mid (1,2,3,4,5,6) mid = (3,4) here ans = 3
class Solution {
public:
        ListNode* middleNode(ListNode* head) {
        if(!head) return NULL;
        ListNode *slow = head;
        ListNode *fast = head->next;
        while (fast!=NULL && fast->next!=NULL){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }
};

// reverse a linklist
void reverseLinklist(struct node *head) {
    struct node *prevnode, *currnode,*nextnode;
    prevnode=NULL;
    currnode=head;
    nextnode=head;
    while(currnode!= NULL) {
        nextnode = nextnode->next;
        currnode->next = prevnode;          
        prevnode = currnode;
        currnode = nextnode;
    }
    // by this we are changing head at last    
    head = prevnode;           
    // if you want to return node then return prev pointer it has last node(means head of reversed linklist) or we can do  head=prev;then return head;
}
// recursive approach for reversing whole linklist 
Node* reverseLinkedList(Node* head) {
    // Base case: if null linklist or only have one node
    if (head == NULL || head->next == NULL) return head;
    
    // Recursive step: Reverse the linked list starting from the second node (head->next).
    Node* newHead = reverseLinkedList(head->next);
    
    // Save a reference to the node following the current 'head' node.
    Node* front = head->next;
    
    // Make the 'front' node point to the current 'head' node in the reversed order.
    front->next = head;
    
    // Break the link from the current 'head' node to the 'front' node to avoid cycles.
    head->next = NULL;
    
    // Return the 'newHead,' which is the new head of the reversed linked list.
    return newHead;
}


// when we are given a start and end node and we have to reverese only start to end part of linklist
// just change condition from curr!=NULL to prev!=end 
void reverselinklist(struct node *start,struct node *end)
{
    struct node *prevnode, *currnode,*nextnode;
    prevnode=NULL;
    currnode=start;
    nextnode=start;
    while(prevnode!= end) {
        nextnode = nextnode->next;
        currnode->next = prevnode;       
        prevnode = currnode;
        currnode = nextnode;
    }
}
// when we are given two positions(m,n && m<n) and we have to reverse only this part    
ListNode* reverseBetween(ListNode* head, int left, int right) {
    if(head == NULL) return NULL;
    ListNode*  res = new ListNode(0,head);
    ListNode* prev = res;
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

// reverse linklist in group of k size nodes - recursive- dry run for clearity
class Solution {
public:
    int lengthOfLinkedList(ListNode* head) {
        int length = 0;
        ListNode* temp = head;
        while(temp != NULL) {
            temp = temp->next;
            length++;
        }
        return length;
    }
    ListNode* reversekGroup(ListNode* head, int k, int length) {
        if(length < k){
            return head;
        }
        int count = 0;
        ListNode* prev = NULL, *nex = head, *curr = head;
        while(count < k && curr != NULL) {
            nex = nex -> next;
            curr -> next = prev;
            prev = curr;
            curr = nex;
            count++;
        }
        if(nex != NULL) {
            head -> next = reversekGroup(nex, k, length - k);
        }
        return prev;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
        int length = lengthOfLinkedList(head);
        return reversekGroup(head, k, length);
    }
};


// check given linklist is palindorom or not 
struct node * findmid(struct node *head){
    struct node *slow=head;
    struct node *fast=head->next;
    while(fast!=NULL &&  fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;
    }
    return slow;
}
struct node * reverse(struct node *head) {
    struct node *prev = NULL;
    struct node *nex = head;
    struct node *curr = head;
    while(curr!=NULL){
        nex=nex->next;
        curr->next=prev;
        prev=curr;
        curr=nex;
    }
    return prev;
}
bool isPalindrom(struct node *head) {
    if(head==NULL || head->next==NULL) return true;
    struct node *temp = head;
    struct node *mid = findmid(head);
    struct node *newhead = reverse(mid->next);
    while(newhead!=NULL) {
        if(temp->data != newhead->data) return false;
        temp=temp->next;
        newhead=newhead->next;
    }
    return true;
}

// merge 2 sorted linklist 
struct node* merge(struct node *head1,struct node *head2) {
    if(!head1 && !head2) return NULL;
    if(!head1)           return head2;
    if(!head2)           return head1;
    struct node *dummyNode = new node(-1);
    struct node*ptr1=head1,*ptr2=head2,*ptr3=dummyNode;
    while(ptr1!=NULL && ptr2!=NULL) {
        if(ptr1->data < ptr2->data){
            ptr3->next=ptr1;
            ptr1=ptr1->next;
        }
        else{
            ptr3->next=ptr2;
            ptr2=ptr2->next;
        }
        ptr3=ptr3->next;
    }
    while(ptr1!=NULL){
        ptr3->next=ptr1;
        ptr3=ptr3->next;
        ptr1=ptr1->next;
    }
    while(ptr2!=NULL){
        ptr3->next=ptr2;
        ptr3=ptr3->next;
        ptr2=ptr2->next;
    }
    return dummyNode->next;
}

// merge 2 sorted linklist by recursion 
struct node * mergeRecursive(struct node *head1,struct node *head2)
{
    if(!head1 && !head2) return NULL;
    if(!head1)           return head2;
    if(!head2)           return head1;
    struct node *result = NULL;
    if(head1->data <= head2->data) {
        result=head1;
        result->next = mergeRecursive(head1->next,head2);
    }
    else {
        result = head2;
        result->next = mergeRecursive(head1,head2->next);
    }
    return result;
}

// sort linklist 
// O(N^2) approch
void sort(struct node *head) {
    struct node *curr,*index;
    curr=head;
    while(curr!=NULL) {
        index=curr->next;
        while(index!=NULL) {
            if(curr->data > index->data) {
                swap(index->data,curr->data);
            }
            index=index->next;
        }
        curr=curr->next;
    }
}

// merge sort in linklist O(NlogN)
struct node* findMiddle(struct node * &head) {
    struct node *slow = head;
    struct node *fast = head->next;                
    // here start from head->next bcoz if only 2 nodes then mid=first node (but if we start fast=head then it will give mid=second node so wrong) (in even length there are 2 mids if we want first mid then start fast from head->next)
    while(fast!=NULL && fast->next!=NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}
struct node* merge(struct node *a, struct node *b) {
    if(!a && !b) return NULL;
    if(!a) return b;
    if(!b) return a;
    struct node *head = NULL;
    if(a->data <= b->data) {
        head = a;
        head->next = merge(a->next, b);
    }
    else {
        head = b;
        head->next = merge(a, b->next);
    }
    return head;
}
struct node* mergeSort(struct node* head) {
    if(head==NULL || head->next==NULL) {
        return head;
    }
    struct node *middle = findMiddle(head);
    struct node *tNode = middle->next;
    middle->next = NULL;
    struct node *a = mergeSort(head);
    struct node *b = mergeSort(tNode);
    head = merge(a, b);
    return head;
}

// given a linklist having values 0,1,2 sort this linklist 
// method 1 :- count number of 0's 1's and 2's  and till count of 0's become 0 put data 0 in linklist same for 1 and 2 
// method 2 :- make 3 diff linklist for 0 , 1 and 2  merge them by 0's tail to 1's head and 1's tail to 2's head O(N),  O(1)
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
        if(value == 0)
            insertAtTail(zeroTail,curr);
        else if(value == 1)
            insertAtTail(oneTail,curr);
        else if(value == 2)
            insertAtTail(twoTail,curr);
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


// merge k sorted linklist 
// approach 1
class cmp {
    public:
    bool operator()(ListNode* a,ListNode* b){
        return a->val > b->val ;
    }
};
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<ListNode*,vector<ListNode*>,cmp> minheap;
        for(int i=0;i<lists.size();i++)
            if(lists[i]!=NULL)
                minheap.push(lists[i]);
        
        ListNode* dummyNode = new ListNode(-1);
        ListNode* ptr = dummyNode;
        while(minheap.size()){
            ListNode* temp = minheap.top();
            minheap.pop();
            ptr->next=temp;
            ptr=ptr->next;
            if(temp->next!=NULL)
                minheap.push(temp->next);
        }
        return dummyNode->next;
    }
};
// approach 2
class Solution {
public:
    ListNode* merge2Lists(ListNode* l1, ListNode* l2) {
        if (!l1) return l2;
        if (!l2) return l1;
        ListNode* head = l1->val <= l2->val? l1 : l2;
        head->next = l1->val <= l2->val ? merge2Lists(l1->next, l2) : merge2Lists(l1, l2->next);
        return head;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if (lists.size() == 0) return NULL;
        ListNode* head = lists[0];
        for (int i = 1; i < lists.size(); i++)
            head = merge2Lists(head, lists[i]);
        return head;
    }
};

// add 1 in linklist 
// A number N is represented in Linked List such that each digit corresponds to a node in linked list. You need to add 1 to it.
// Example 1: Input: LinkedList: 4->5->6  Output: 457 
struct node* reverse(struct node *head) {
    struct node *prev = NULL, *next = NULL, *curr = head;
    while(curr!=NULL){
        next=curr->next;
        curr->next=prev;
        prev=curr;
        curr=next;
    }
    return prev;
}
struct node* solve(struct node *head) {
    head = reverse(head);
    struct node *prev=head;
    struct node *curr=head;
    int sum = (curr->data)+1;
    curr->data=sum%10;
    int carry=sum/10;
    curr=curr->next;
    while(curr!=NULL){
        sum = (curr->data)+carry;
        curr->data=sum%10;
        carry=sum/10;
        prev=curr;
        curr=curr->next;
    }
    if(carry){
        prev->next= new node(carry);
    }
    head=reverse(head);
    return head;
}

// 2. Add Two Numbers
// You are given two non-empty linked lists representing two non-negative integers. The digits are stored in reverse order, and each of their nodes contains a single digit. Add the two numbers and return the sum as a linked list.
// You may assume the two numbers do not contain any leading zero, except the number 0 itself.
// method 1
struct node * solve(struct node *head1,struct node *head2) {
    struct node *dummynode = new node(0);
    struct node *temp = dummynode;
    struct node *l1=head1,*l2=head2;
    int carry = 0;
    while(l1!=NULL || l2!=NULL || carry){
        int sum=0;
        if(l1!=NULL){
            sum+=l1->data;
            l1=l1->next;
        }
        if(l2!=NULL){
            sum+=l2->data;
            l2=l2->next;
        }
        sum+=carry;
        carry=sum/10;
        struct node *newnode = new node(sum%10);
        temp->next = newnode;
        temp=temp->next;
    }
    return dummynode->next;
}


// 445. Add Two Numbers II
// You are given two non-empty linked lists representing two non-negative integers. The most significant digit comes first and each of their nodes contains a single digit. Add the two numbers and return the sum as a linked list.
// You may assume the two numbers do not contain any leading zero, except the number 0 itself.
class Solution {
public:
    ListNode* reverseList(ListNode* head){
        ListNode* prev=NULL,*curr=head,*next=head;
        while(curr != NULL){
            next=next->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        return prev;
    }
    // this is also a leetcode question add Two Numbers 1
    ListNode* addTwoNumbers1(ListNode* l1, ListNode* l2) {
        int c = 0;
        ListNode newHead(0);
        ListNode *t = &newHead;
        while(c || l1 || l2) {
            c += (l1? l1->val : 0) + (l2? l2->val : 0);
            t->next = new ListNode(c%10);
            t = t->next;
            c /= 10;
            if(l1) l1 = l1->next;
            if(l2) l2 = l2->next;
        }
        return newHead.next;
    }
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        if(!l1 && !l2) return NULL;
        if(!l1 && l2)  return l2;
        if(l1 && !l2)  return l1;
        l1 = reverseList(l1);
        l2 = reverseList(l2);
        ListNode * temp = addTwoNumbers1(l1,l2);
        ListNode *ans = reverseList(temp);
        return ans;
    }
};
// second approach
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        stack<int> st1 , st2;
        ListNode*ans = new ListNode(0);
        while(l1){
            st1.push(l1->val);
            l1 = l1->next;
        }
        while(l2){
            st2.push(l2->val);
            l2 = l2->next;
        }
        int sum = 0;
        while(!st1.empty() || !st2.empty()){
            if(!st1.empty()) {sum += st1.top(); st1.pop();}
            if(!st2.empty()) {sum += st2.top(); st2.pop();}
            ans->val = sum%10;
            sum/=10;
            ListNode* head = new ListNode(sum);            
            head->next = ans;
            ans = head;
        }
        return ans->val == 0? ans->next : ans;
    }
};


// find intersection of 2 linklist 
// ist method 
int length(struct node *head) {
    int l=0;
    struct node *temp=head;
    while(temp!=NULL){
        l++;
        temp=temp->next;
    }
    return l++;
}
int FindInterSection(struct node *head1,struct node *head2) {
    int l1=length(head1);
    int l2=length(head2);
    int d=0;
    struct node *ptr1,*ptr2;
    if(l1>l2){
        d=l1-l2;
        ptr1=head1;
        ptr2=head2;
    }
    else{
        d=l2-l1;
        ptr1=head2;
        ptr2=head1;
    }
    while(d){
        ptr1=ptr1->next;
        if(ptr1==NULL){
            return -1;
        }
        d--;
    }
    while(ptr1!=NULL && ptr2!=NULL) {
        if(ptr1==ptr2)
            return ptr1->data;
        ptr1=ptr1->next;
        ptr2=ptr2->next;
    }
    return -1;
}

// second method
// answer is always present so it like finding in loop 
// so if any lists pointer becomes null point it to other list's head
node* intersectionPresent(node* head1, node* head2) {
    node* d1 = head1;
    node* d2 = head2;
    // Traverse both lists, when one reaches the end, redirect it to the head of the other list
    while (d1 != d2) {
        d1 = d1 == NULL ? head2 : d1->next;
        d2 = d2 == NULL ? head1 : d2->next;
    }
    return d1;  // If they meet, return the intersection node, otherwise NULL
}

 
// detect loop in linklist 
// The distance between the fast and slow pointers (when inside a loop) reduces by one after each step 
// If the fast pointer is D distance ahead of the slow pointer, and the fast pointer moves two steps while the slow pointer moves one step, the net reduction in their relative distance is 2 - 1 = 1.
// Since the distance decreases by one in each step, eventually, the distance will become zero, meaning they will collide. This guarantees collision if a loop exists.
// if we try to run fast by 3x,4x.. we can do it but in that case fast can jump over to slow in some cycle (bcoz distance will be reduced by 2,3,...), so it will take more time to detect although it will detect but with more time.
bool cycleDetect(struct node * &head)
{
    struct node *fast=head,*slow=head;
    while(fast->next!=NULL && fast->next->next!=NULL){
        fast=fast->next->next;
        slow=slow->next;
        if(slow==fast)  
            return true;
    }
    return false;
}

// find starting node of loop in linklist  - (love babbar solution)
// Let A be the distance from the head of the linked list to the beginning of the loop.
// Let B be the distance from the beginning of the loop to the point of intersection (where slow and fast first met).
// Let C be the total length of the cycle (the loop).

// When the slow and fast pointers meet:
// The distance covered by fast is twice the distance covered by slow.
// Distance covered by fast = A + N * C + B (where N is the number of full cycles fast has completed).
// Distance covered by slow = A + M * C + B (where M is the number of full cycles slow has completed).
// now fast distance = 2*slow => a+n*c+b = 2(a+m*c+b)  => a+b=(n-m)*c  => a+b=k*c (so a+b is equal to length of loop if k=1)

//Therefore, if you reset slow to the head and move both slow and fast one step at a time, they will meet at the beginning of the loop because:
// slow will travel A distance to reach the beginning of the loop.
// fast is already at a point B units into the loop. To cover A distance from the beginning of the loop, 
// fast also needs to travel A units. Since A + B = K * C, and fast is traveling in a cycle, traveling A units from its current position (B) will effectively bring it to the start of the loop as well, or a position equivalent to the start after completing some full cycles.

struct node* getStartNode(struct node *head){
    if(!head) return NULL;
    struct node *fast=head,*slow=head;
    struct node *interSection = NULL;
    while(fast!=NULL && fast->next!=NULL){
        fast=fast->next->next;
        slow=slow->next;
        if(slow==fast)  {
            interSection = slow;
            break;
        }
    }
    slow = head;
    while(slow != interSection){
        slow = slow->next;
        interSection = interSection->next;
    }
    return slow;
}

// remove loop in linklist 
void removeCycle(struct nnode * &head ) {
    if(!head) return ;
    struct node *startOfLoop = getStartNode(head);
    struct node *temp = startOfLoop;
    while(temp->next != startOfLoop)
        temp = temp->next;
    temp->next = NULL;
}

// remove duplicates from sorted linklist 
void removeDuplicate(struct node* &head) {
    if(head==NULL) return;
    struct node *prev=head;
    struct node *curr=head->next;
    while(curr!=NULL){
        if(curr->data==prev->data){
            prev->next=curr->next;
            curr->next=NULL;
            curr=prev->next;
        }
        else{
            curr=curr->next;
            prev=prev->next;
        }
    }
}

// remove duplicates from unsorted linklist 
// method 1 O(N^2) , O(1)
void removeDuplicates(struct node *head){
    struct node *ptr1 = head,*ptr2;
    while(ptr1!=NULL && ptr1->next!=NULL){
        ptr2=ptr1;
        while(ptr2->next!=NULL) {
            if(ptr1->data==ptr2->next->data) {
                curr=ptr2->next;
                ptr2->next=ptr2->next->next;
                free(curr);
            }
            else
                ptr2=ptr2->next;
        }
        ptr1=ptr1->next;
    }
}

// method 2
// sort the list and use sorted duplicate remove code 
// O(NlogN)+O(N), O(1)

// method 3 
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


// value wise pair wise swap 
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        if(!head || !head->next) return head;
        ListNode *temp = head;
        while( temp!=NULL && temp->next!=NULL){
            swap(temp->val,temp->next->val);
            temp=temp->next->next;
        }
        return head;
    }
};

// swap linklist nodes of given positions 
void swapNodes(struct node *head,int pos1,int pos2) {
    int n1 = pos1-1;
    int n2 = pos2-1;
    while(r<n1) {
	    prev1=prev1->next;
	    r++;
	}
	while(j<=n1) {
	    curr1=curr1->next;
	    j++;
	}
	while(k<n2) {
	    prev2=prev2->next;
	    k++;
	}
	while(l<=n2) {
	    curr2=curr2->next;
	    l++;
	}
	struct node *temp1 = curr2->next;		    			  
	prev1->next = prev2->next;    
	curr2->next = curr1->next;
	prev2->next = curr1;
	curr1->next = temp1;
}

// pair wise swap nodes in linklist 
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        if(!head) return NULL;
        ListNode tmp(0);
        tmp.next = head;
        ListNode *pre = &tmp, *cur = head;
        while(cur && cur->next){
            pre->next = cur->next;
            pre = pre->next;
            cur->next = pre->next;
            pre->next = cur;
            pre = cur;
            cur = cur->next;
        }
        return tmp.next;
    }
};


// 138. Copy List with Random Pointer
// A linked list of length n is given such that each node contains an additional random pointer, which could point to any node in the list, or null.
// Construct a deep copy of the list. The deep copy should consist of exactly n brand new nodes, where each new node has its value set to the value of its corresponding original node. Both the next and random pointer of the new nodes should point to new nodes in the copied list such that the pointers in the original list and copied list represent the same list state. None of the pointers in the new list should point to nodes in the original list.
// For example, if there are two nodes X and Y in the original list, where X.random --> Y, then for the corresponding two nodes x and y in the copied list, x.random --> y. Return the head of the copied linked list.
// The linked list is represented in the input/output as a list of n nodes. Each node is represented as a pair of [val, random_index] 
// where: val: an integer representing Node.val , random_index: the index of the node (range from 0 to n-1) that the random pointer points to, or null if it does not point to any node.

// extra space approach using map
class Solution {
public:
    Node* copyRandomList(Node* head) {
        map<Node*, Node*> m;
        int i=0;
        Node* ptr = head;
        while (ptr) {
            // mapping[original node] = clone node
            m[ptr] = new Node(ptr->val);
            ptr = ptr->next;
        }
        ptr = head;
        while (ptr) {
            // clone->next = mapping [original->next]
            m[ptr]->next = m[ptr->next];
            // clone->random = mapping [original->random]
            m[ptr]->random = m[ptr->random];
            ptr = ptr->next;
        }
        return m[head];
    }
};

// without extra space approach
class Solution {
public:
    Node* copyRandomList(Node* head) {
        
        // STEP 1: PASS 1
        // Creating a copy (except random pointer) of each old node and insert it next to the old node it's copied from.
        // That is, it will create new alternative nodes which are a copy (except random pointer) of its previous node.
        Node* node=head;
        while(node){
            Node* temp=node->next;
            node->next=new Node(node->val);
            node->next->next=temp;
            node=temp;
        }
        // STEP 2: PASS 2
        // Now copy the random pointer (if exists) of the old nodes to their copy new nodes.
        node=head;
        while(node){
            if(node->random)
                node->next->random=node->random->next;
            node=node->next->next; // go to next old node
        }
        //STEP 3: PASS 3
        // Copy the alternative nodes into "ans" link list using the "helper" pointer along with restoring the old link list.
        Node* ans=new Node(0); // first node is a dummy node
        Node* helper=ans;
        while(head){
            // Copy the alternate added nodes from the old linklist
            helper->next=head->next;
            helper=helper->next;
            
            // Restoring the old linklist, by removing the alternative newly added nodes
            head->next=head->next->next;
            head=head->next; // go to next alternate node   
        }
        return ans->next; // Since first node is a dummy node
    }
};


// Given a Linked List of size N, where every node represents a sub-linked-list and contains two pointers:
// (i) a next pointer to the next node, (ii) a bottom pointer to a linked list where this node is head. Each of the sub-linked-list is in sorted order.
// Flatten the Link List such that all the nodes appear in a single level while maintaining the sorted order. 
// Note: The flattened list will be printed using the bottom pointer instead of next pointer.
// Input:
// 5 -> 10 -> 19 -> 28
// |     |     |     | 
// 7     20    22   35
// |           |     | 
// 8          50    40
// |                 | 
// 30               45

// merge last 2 in one then repeat till we are left with one list
Node* mergeTwoLists(Node* a, Node* b) {
    Node *temp = new Node(0);
    Node *res = temp; 
    while(a != NULL && b != NULL) {
        if(a->data < b->data) {
            temp->bottom = a; 
            a = a->bottom; 
        }
        else {
            temp->bottom = b;
            b = b->bottom; 
        }
        temp = temp->bottom;
    }
    while(a) {
        temp->bottom = a;
        a = a->bottom;
        temp = temp->bottom;
    }
    while(b) {
        temp->bottom = b;
        b = b->bottom;
        temp = temp->bottom;
    } 
    return res -> bottom; 
}
Node *flatten(Node *root) {
    if (root == NULL || root->next == NULL)  return root; 
    // go deep and and deep until we get only with one vertical list and will return its head as base case
    Node* mergedHead = flatten(root->next); 
    // getting mergedhead as base case in first iteration now we have to merge current head and mergedhead
    // why current head - bcoz in backtracking we will be stading at second last vertical list(ist iteration) and mergedhead will get last vertical list(ist iteration)
    // so just merge these 2 while backtracking 
    // same will happen for rest 
    root = mergeTwoLists(root, mergedHead); 
    return root; 
}


// 430. Flatten a Multilevel Doubly Linked List
// You are given a doubly linked list, which contains nodes that have a next pointer, a previous pointer, and an additional child pointer. This child pointer may or may not point to a separate doubly linked list, also containing these special nodes. These child lists may have one or more children of their own, and so on, to produce a multilevel data structure as shown in the example below.
// Given the head of the first level of the list, flatten the list so that all the nodes appear in a single-level, doubly linked list. Let curr be a node with a child list. The nodes in the child list should appear after curr and before curr.next in the flattened list.
// Return the head of the flattened list. The nodes in the list must have all of their child pointers set to null.
 
// ist method 
class Solution {
public:
    Node* flatten(Node* head) {
        stack<Node*> st_list;
        Node *curr = head, *tail = head;
        while(curr != NULL){
            if(curr->child != NULL){
                Node *temp = curr->child;
                if(curr->next != NULL){
                    st_list.push(curr->next);
                    curr->next->prev = NULL;
                }
                curr->next = temp;
                temp->prev = curr;
                curr->child = NULL;
            }
            tail = curr;
            curr = curr->next;
        }
        while(!st_list.empty()){
            curr = st_list.top();
            st_list.pop();
            tail->next = curr;
            curr->prev = tail;
            while(curr != NULL){
                tail = curr;
                curr = curr->next;
            }
        }
        
        return head;
    }
};

// second method
class Solution {
    Node*get_tail(Node*res, Node*right){
        if(res->next==right)return res;
        
        while(res->next!=NULL){
            res = res->next;
        }
        return res;
    }
public:
    Node* flatten(Node* head) {
        if(head==NULL)return NULL;
        Node* res = head; //head of new LinkedList
        Node* bottom =  flatten(head->child); //Assuming bottom is flattened
        Node* right = flatten(head->next); // Asuming right is flattened
        if(bottom){
            res->next = bottom;
            res->next->prev = res; // creating prev node pointer
            res->child = NULL; // Removing child node
        }
        if(right){
            Node*tail = get_tail(res,right); // there will be a new tail if child exists. So we get a new tail after the child is connected
            tail->next = right;
            tail->next->prev = tail;
        }
        return res;
    }
};

// reverse a doubly link list
void reverse(struct node *head){
    struct node *current, *temp;
    current = head;
    while (current != NULL) {
        if (current->next == NULL)
            head = current;
        temp = current->next;
        current->next = current->prev;
        current->prev = temp;
        current = temp;  
    }
}

// sort a k sorted doubly link list 
struct compare {
	bool operator()(struct Node* p1, struct Node* p2) {
		return p1->data > p2->data;
	}
};
struct Node* sortAKSortedDLL(struct Node* head, int k) {
	if (head == NULL) return head;
	priority_queue<Node*, vector<Node*>, compare> minHeap;
	struct Node* newHead = NULL, *last;
	for (int i = 0; head != NULL && i <= k; i++) {
		minHeap.push(head);
		head = head->next;
	}
	while (!minHeap.empty()) {
		if (newHead == NULL) {
			newHead = minHeap.top();
			newHead->prev = NULL;
			last = newHead;
		}
		else {
			last->next = minHeap.top();
			minHeap.top()->prev = last;
			last = minHeap.top();
		}
		minHeap.pop();
		if (head != NULL) {
			minHeap.push(head);
			head = head->next;
		}
	}
	last->next = NULL;
	return newHead;
}

// Given the head of a linked list, rotate the list to the right by k places.
class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if(!head) return head;
        int len=1;
        ListNode *newH, *tail;
        newH=tail=head;
        // find length 
        while(tail->next) {
            tail = tail->next;
            len++;
        }
        // link last node with first
        tail->next = head; 
        if(k %= len) {
            // find new head traverse till len-k time
            for(auto i=0; i<len-k; i++) 
                tail = tail->next; 
        }
        newH = tail->next; 
        tail->next = NULL;
        return newH;
    }
};

// You are given the head of a singly linked-list. The list can be represented as:
// L0 → L1 → … → Ln - 1 → Ln Reorder the list to be on the following form: L0 → Ln → L1 → Ln - 1 → L2 → Ln - 2 
class Solution {
public:
    //find mid funtion
    ListNode* findMid(ListNode* head){
        ListNode* slow=head,*fast=head;
        while(fast!=NULL && fast->next!=NULL){
            slow=slow->next;
            fast=fast->next;
            if(fast) fast=fast->next;
        }
        return slow;
    }
    //reverse a link list it reverse from given head to last node
    ListNode* reverseList(ListNode* head){
        ListNode* prev=NULL,*curr=head,*next=head;
        while(curr != NULL){
            next=next->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        return prev;
    }
    void reorderList(ListNode* head) {
        if(!head || !head->next) return;
        //find mid
        ListNode *mid = findMid(head);
        // reversing half link list and store this in a new head
        ListNode *newhead = reverseList(mid);
        // make first linklist to half so delete a node from end
        ListNode *temp = head;
        while(temp->next)
            temp = temp->next;
        temp->next = NULL;
        // merge two linklist
        ListNode *temp1 = head,*temp2 = newhead;
        while(temp1 && temp2 && temp1->next && temp2->next){
            ListNode *temp3 = temp1->next;
            ListNode *temp4 = temp2->next;
            temp1->next = temp2;
            temp2->next = temp3;
            temp1 = temp3;
            temp2 = temp4;
        }
    }
};

// Given a singly linked list, remove all the nodes which have a greater value on their right side.
// Input: LinkedList = 12->15->10->11->5->6->2->3  Output: 15 11 6 3

// ist method 
// just reverse linklist and took maxi and then traverse if found any node which have value less than maxi delete it , if found value grater then maxi, then update maxi
// at last reverse linklist again 

// 2nd method recursive solution 
class Solution
{
    public:
    Node *compute(Node *head){
        if(head==NULL or head->next==NULL) return head;
       Node *nhead=compute(head->next);
       if(head->data >= nhead->data){
           head->next=nhead;
           return head;
       }
       return nhead;
    }
    
};

// Given elements as nodes of the two linked lists. The task is to multiply these two linked lists, say L1 and L2. 
// Note: The output could be large take modulo 109+7.

long long  multiplyTwoLists (Node* l1, Node* l2) {
    long long a = 1000000007;
    long long s1 = 0;
    long long s2 = 0;
    while(l1){   
        s1 = (s1*10)%a+l1->data;
        l1 = l1->next;
    }
    while(l2){   
        s2 = (s2*10)%a+l2->data;
        l2 = l2->next;
    }
    return ((s1*s2)%a);
}

// Count pairs in a sorted doubly linked list whose sum is equal to a given value x
int countPairs(struct Node* first, struct Node* second, int value) {
	int count = 0;
	while (first != NULL && second != NULL && first != second && second->next != first) {
		if ((first->data + second->data) == value) {
			count++;
			first = first->next;
			second = second->prev;
		}
		else if ((first->data + second->data) > value)
			second = second->prev;
		else
			first = first->next;
	}
	return count;
}

// Count triplates in a sorted doubly linked list whose sum is equal to a given value x
int countTriplets(struct Node* head, int x) {
	if (head == NULL) return 0;
	struct Node* current, *first, *last;
	int count = 0;
	last = head;
	while (last->next != NULL)
		last = last->next;
	for (current = head; current != NULL; current = current->next) {
		first = current->next;
		count += countPairs(first, last, x - current->data);
	}
	return count;
}





// add 2 numbers represented by linklist
// middle of linklist , reverse linklist
// merge sort in linklist O(NlogN)
// detect loop in linklist
// Starting node of loop in linklist
// reverse linklist in group of k size nodes
// given a linklist having values 0,1,2 sort this linklist 
// merge k sorted linklist 
// pair wise swap nodes in linklist
// 138. Copy List with Random Pointer
// sort a k sorted doubly link list 
// flatten a linklist 
// rotate a linklist by k places
// reorder linklist  