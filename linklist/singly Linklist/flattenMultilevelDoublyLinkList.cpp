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
        
        Node*res = head; //head of new LinkedList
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
