// normal -(insert search delete findmin,ceil,floor, kth smallest and largest, LCA) (build bst - from preorder, from sorted data{array,linklist}), (inOrderSuccessor, inOrderPredecessor), (getPostorderFromPreorder, buildPreorderFromPost, convert bst to min and max heap) , (largest bst in binary tree, maximum sum of bst in binary tree) , (flatten bst to linklist and doubly link list), (merge 2 bst), (Binary Search Tree Iterator,  Two Sum IV - Input is a BST)

struct node * insert(struct node *root, int data) {
    if(root==NULL)
        return newnode(data);
    if(root->data > data)
        root->left = insert(root->left,data)
    else
        root->right = insert(root->right,data);
    return root;
}


struct node* findmin(struct node *root){
    struct node* current = root; 
	while (current && current->left != NULL) 
		current = current->left; 
	return current;
}
struct node * deletenode(struct node* root,int data) {
    if(root==NULL) return root;
    if(root->data > data)
        root->left = deletenode(root->left,data);
    else if(root->data < data)
        root->right = deletenode(root->right,data);
    else{
        if(root->left==NULL){               // 0 child or 1 child case 
            struct node *temp = root->right;
            delete(root);
            // returning temp from here bcoz we are making call on root->left or root->right in upper part 
            // so to make connection with parnet and child returning from here 
            return temp;
        }
        else if(root->right==NULL){         // 0 child or 1 child case
            struct node *temp = root->left;
            delete(root);
            return temp;
        }
        struct node *temp = findmin(root->right);
        root->data = temp->data;
        root->right=deletenode(root->right,temp->data);
    }
    return root;
}

struct node* search(struct node* root, int key) 
{ 
	if (root == NULL || root->key == key) 
		return root; 
	if (root->key < key) 
		return search(root->right, key); 
	else 
		return search(root->left, key); 
} 

// construct bst by sorted array
struct node* bulidtree(vector<int> vs,int start,int end){
    if(start>end)  return NULL;
    int mid = (start+end)/2;
    struct node *root = newnode(vs[mid]);
    root->left = bulidtree(vs,start,mid-1);
    root->right = bulidtree(vs,mid+1,end);
    return root;
}

// construct bst by preorder 
TreeNode* bulidbst(vector<int> &preorder, int &preorderind,int mini, int maxi){
    if(preorderind >= preorder.size() || mini>maxi) return NULL;
    if(preorder[preorderind] < mini || preorder[preorderind]>maxi) return NULL;
    TreeNode *root = newnode(preorder[preorderind++]);
    root->left = bulidbst(preorder,preorderind,mini,root->data-1);
    root->right = bulidbst(preorder,preorderind,root->data+1,maxi);
    return root;
}
TreeNode* bstFromPreorder(vector<int>& preorder) {
    int preorderind = 0;
    return bulidbst(preorder, preorderind, INT_MIN, INT_MAX);   
}

// sorted link list to bst 
class Solution {
public:
    TreeNode* ToBST(ListNode* head, ListNode* tail){
        if(head==tail)  return NULL;
        ListNode* fast=head;
        ListNode* slow=head;
        while(fast != tail &&fast->next != tail){
            slow=slow->next;
            fast=fast->next->next;
        }
        TreeNode* root = new TreeNode(slow->val);
        root->left=ToBST(head,slow);
        root->right=ToBST(slow->next,tail);
        return root;
    }
    TreeNode* sortedListToBST(ListNode* head) {
         return ToBST(head,NULL);
    }
};

// ceil 
int ceiling(node* root, int num) {
   int ceil = -1;
    while(root){
       if(root->key == num) {
           ceil = root->key;
           return ceil;
        }
       if(num > root->key) {
           root=root->right;
        }
       else {
           ceil = root->key;
           root=root->left;
        }
    }
   return ceil;
}

// floor
int floor(Node* root, int num)
{
	int floor = -1;
    while(root){
       if(root->data == num) {
           floor = root->data;
           return floor;
        }
       if(num > root->data){
           floor = root->data;
           root = root->right;
        } 
       else {
           root=root->left;
        }
    }
   return floor;
}


// kth smallest element in bst 
// ist method by storing inorder traversal in vector then k-1 th index element
// 2nd method
class Solution {
public:
    void inorder(TreeNode *root,int &K,int &count,int &ans)
    {
        if(!root) return;
        inorder(root->left,K,count,ans);
        count++;
        if(K==count) {
            ans=root->val;
            return;
        }
        inorder(root->right,K,count,ans);
    }
    int kthSmallest(TreeNode* root, int K) { 
        int ans=-1;
        int count=0;
        inorder(root,K,count,ans);
        return ans;
    }
};

// kth largest element in bst 
// ist method by storing inorder traversal in vector 
// 2nd method
class Solution {
public:
    void inorder(TreeNode *root,int &K,int &count,int &ans) {
        if(!root) return ;
        inorder(root->right,K,count,ans);
        count++;
        if(count==K) {
            ans=root->val;
            return;
        }
        inorder(root->left,K,count,ans);
    }
    int kthLargest(Node *root, int K)
    {
        int ans=-1;
        int count=0;
        inorder(root,K,count,ans);
        return ans;
    }
};


// given a bst and a value 
// find closet value of that given value  {O(N), O(N)} inorder then sorted data then find 
// O(N) , O(1)
class Solution
{
    public:
	void solve(Node *root,int K,int &diff){
	    if(!root) return;
	    diff = min(diff,abs(root->data - K));
	    if(root->data > K)
            solve(root->left,K,diff);
	    else
            solve(root->right,K,diff);
	}
    int minDiff(Node *root, int K)
    {
        int diff = INT_MAX;
        solve(root,K,diff);
        return diff;
    }
};


// dead end => a leaf node where we can not insert a new node 
bool check(Node* root,bool &ans,int min=1,int max=INT_MAX)
{
    if(!root) {
       if(min>max) return true;
       return false;
    }
   bool l1=check(root->left,ans,min,root->data-1);
   bool r=check(root->right,ans,root->data+1,max);
   if(l1 && r) ans=true; 
   return l1&&r;
}
bool isDeadEnd(Node *root)
{
   bool ans=false;
   check(root,ans);
   return ans;
}



// iterative  t.c-O(height of bst)
// just greater value of given node's value return that node
// can do by store inorder and find just greater value O(N), O(1)
node * inOrderSuccessor(node *root,node *x) {
    if(!root) return NULL;
    struct node *successor = NULL;
    while(root){
        if(root->data <= x->data) root=root->right;
        else {
            successor = root;
            root=root->left;
        } 
    }
    return successor;
}

// recursive t.c-O(height of bst)
node * inOrderSuccessor(node *root, node *x) {
    if(root==NULL) return NULL;
    node* y = NULL;
    if(x->data >= root->data)
        y=inOrderSuccessor(root->right,x);
    else{
        y=inOrderSuccessor(root->left,x);
        if(y==NULL)
            y=root;
    }
    return y;
}


// iterative  t.c - O(height of bst)
// just smaller value of given node's value return that node
// can do by store inorder and find just greater value O(N) , O(N)
node * inOrderPredecessor(node *root,node *x) {
    if(!root) return NULL;
    struct node *Predecessor = NULL;
    while(root){
        if(root->data >= x->data) root=root->left;
        else {
            Predecessor = root;
            root=root->right;
        } 
    }
    return Predecessor;
}

// recursive t.c-O(height of bst)
node * inOrderPredecessor(node *root, node *x) {
    if(root==NULL) return NULL;
    node* y = NULL;
    if(root->data >= x->data)
        y=inOrderPredecessor(root->left,x);
    else{
        y=inOrderPredecessor(root->right,x);
        if(y==NULL)
            y=root;
    }
    return y;
}


// both in one code
void findPreSuc(node* root, node*& pre, node*& suc, int key) 
{ 
    if (root == NULL)  return; 
    // Search for given key in BST. 
    while (root != NULL) { 
        // If root is given key. 
        if (root->data == key) { 
            // the minimum value in right subtree  is predecessor. 
            if (root->right) { 
                suc = root->right; 
                while (suc->left) 
                    suc = suc->left; 
            } 
            // the maximum value in left subtree  is successor. 
            if (root->left) { 
                pre = root->left; 
                while (pre->right) 
                    pre = pre->right; 
            } 
            return; 
        } 
        // If key is greater than root, then  key lies in right subtree. Root  could be predecessor if left  subtree of key is null. 
        else if (root->data < key) { 
            pre = root; 
            root = root->right; 
        } 
        // If key is smaller than root, then  key lies in left subtree. Root could be successor if right  subtree of key is null. 
        else { 
            suc = root; 
            root = root->left; 
        } 
    } 
} 



//recursive lca for bst (we can also find lca if we given two values instead of two nodes we just need to write n1 instead of p1->data and similiar for q)
struct node* lowestCommonAncestorinBST(struct node* root, struct node* p, struct node* q) {
    if(!root)   return NULL;
    if(root->data > p->data &&  root->data > q->data)
        return lowestCommonAncestorinBST(root->left,p,q);
    if(root->data < p->data &&  root->data < q->data)
        return lowestCommonAncestorinBST(root->right,p,q);
    return root;
}

// given preorder of a bst find its postorder
// method 1 -> find inorder by sorting and then bulid bst then find postorder
// method 2 - Recursive function to simulate BST construction and directly generate postorder
void getPostorderFromPreorder(vector<int>& preorder, int& idx, int minVal, int maxVal, vector<int>& postorder) {
    if (idx >= preorder.size() || preorder[idx] < minVal || preorder[idx] > maxVal) return;
    int val = preorder[idx++];
    // Recurse left and right
    getPostorderFromPreorder(preorder, idx, minVal, val - 1, postorder); // left
    getPostorderFromPreorder(preorder, idx, val + 1, maxVal, postorder); // right
    // Process current node after children: postorder
    postorder.push_back(val);
}
vector<int> bstPostorderFromPreorder(vector<int>& preorder) {
    int idx = 0;
    vector<int> postorder;
    getPostorderFromPreorder(preorder, idx, INT_MIN, INT_MAX, postorder);
    return postorder;
}


// given postorder of bst find its preorder
void buildPreorderFromPost(vector<int>& post, int& idx, int mini, int maxi, vector<int>& preorder) {
    if (idx < 0 || post[idx] < mini || post[idx] > maxi) return;
    int val = post[idx--];
    preorder.push_back(val); //  Process current node before children: preorder
    // Build right subtree first, then left (since postorder is being traversed from right to left)
    buildPreorderFromPost(post, idx, val + 1, maxi, preorder);
    buildPreorderFromPost(post, idx, mini, val - 1, preorder);
}
vector<int> postorderToPreorder(vector<int>& post) {
    int idx = post.size() - 1;
    vector<int> preorder;
    buildPreorderFromPost(post, idx, INT_MIN, INT_MAX, preorder);
    return preorder;
}


// given a bst we have to convert it into a balanced bst 
// balanced bst means for all nodes its right subtree height - left subtree height <= 1 always 
// first we will find inorder traversal of given bst it is a sorted data so now our question is to make a bst from a sorted data
// we can make a balanced bst from a sorted data by making mid element as root and then for all left elements call as left subtree of that root node and same for right elements
void inorder(struct node *root,vector<int> &val){
    if(!root) return ;
    inorder(root->left,val);
    val.push_back(root->data);
    inorder(root->right,val);
}
struct node * bulidTree(vector<int> &val,int start,int end){
    if(start > end) return NULL;
    int mid = (start + end) / 2;
    struct node *root = new node(val[mid]);
    root->left = bulidTree(val,start,mid-1);
    root->right = bulidTree(val,mid+1,end);
    return root;
}
struct node * balancedBst(struct node *root){
    vector<int> val;
    inorder(root,val);
    int start = 0;
    int end = val.size()-1;
    struct node *newroot = bulidTree(val,start,end);
    return newroot;
}


// replace with next greater element from right side of that element
Node* solve(Node* node, int data, Node*& succ)
{	
	if (node == NULL)
		return node = newNode(data);
	if (data < node->data) {
		succ = node;
		node->left = solve(node->left, data, succ);
	}
	else if (data > node->data)
		node->right = solve(node->right, data, succ);
	return node;
}
void replace(int arr[], int n)
{
	Node* root = NULL;
	for (int i = n - 1; i >= 0; i--) {
		Node* succ = NULL;
		root = solve(root, arr[i], succ);
		if (succ)
			arr[i] = succ->data;
		else 
			arr[i] = -1;
	}
}


// Given the root of a Binary Search Tree (BST), convert it to a Greater Tree such that every key of the original BST is changed to the original key plus the sum of all keys greater than the original key in BST.
// As a reminder, a binary search tree is a tree that satisfies these constraints:
// The left subtree of a node contains only nodes with keys less than the node's key.
// The right subtree of a node contains only nodes with keys greater than the node's key.
// Both the left and right subtrees must also be binary search trees.
class Solution {
public:
    TreeNode* bstToGst(TreeNode* root) {
        int acc_sum = 0;
        sum_node(root,acc_sum);
        return root;
    }
    void sum_node(TreeNode* node, int& acc_sum){
        if (node == NULL)  return;
        sum_node(node->right,acc_sum);
        node->val += acc_sum;
        acc_sum = node->val;
        sum_node(node->left, acc_sum);
    }
};


// bst to tree with smaller keys 
// put root->data = root->data + all small datas of bst 
void addSmallerUtil(struct Node* root, int &sum)  { 
	if (root == NULL) return; 
	addSmallerUtil(root->left, sum);  
	sum = sum + root->key; 
	root->key = sum; 
	addSmallerUtil(root->right, sum); 
}


// min heap properties
//1. root->data < root->left->data && root->data < root->right->data
//2. it shuold be complete binary tree(all level full by child)(last level can be empty from right side bcoz we need tree fill by left side)
// given tree is also a complete binary tree so we dont need to think about second property
void getdata(struct node *root,vector<int> &vs){
    if(root==NULL) return;
    getdata(root->left,vs);
    vs.push_back(root->data);
    getdata(root->right,vs);
}
// preorder traversal for makeheap bcoz of ist property of min heap
// in sorted data we make first element as root then we can make next two elements as left child and right child(and both have big values bcoz data is already sorted so ist property satisfy)
// so (root left right) this is what exatly we do in preorder so use preorder is better
void makeheap(struct node *root,vector<int> &vs,int &ind){
    if(root==NULL) return;
    root->data = vs[ind];
    ind++;
    makeheap(root->left,vs,ind);
    makeheap(root->right,vs,ind);
}
int main() {
    vector<int> vs;
    getdata(root,vs);
    int ind=0;
    makeheap(root,vs,ind);
}


// use postorder for maxheap


// validate BST Given the root of a binary tree, determine if it is a valid binary search tree (BST).
// A valid BST is defined as follows:
// The left subtree of a node contains only nodes with keys less than the node's key.
// The right subtree of a node contains only nodes with keys greater than the node's key.
// Both the left and right subtrees must also be binary search trees.
class Solution {
public:
    bool check(TreeNode *root,long minvalue,long maxvalue){
        if(!root) return true;
        if(root->val >= maxvalue || root->val <= minvalue) return false;
        return check(root->left,minvalue,root->val) && check(root->right,root->val,maxvalue);
    }
    bool isValidBST(TreeNode* root) {
        return check(root,LONG_MIN,LONG_MAX);
    }
};

// largest bst in binary tree
struct bst{
    bool isBst;
    int sz;
    int mn;
    int mx;
};
struct bst largestBst(struct node *root,int &maxHeight){
    if(root==NULL){
        bst b = {true,0,INT_MAX,INT_MIN};
        return b;
    }
    bst l = largestBst(root->left,maxHeight);
    bst r = largestBst(root->right,maxHeight);
    bst currNode;
    currNode.sz = l.sz+r.sz+1;
    currNode.mx = max(root->data,r.mx);
    currNode.mn = min(root->data,l.mn); 
    if(l.isBst && r.isBst && l.mx < root->data && r.mn > root->data)
        currNode.isBst = true;
    else 
        currNode.isBst = false;

    if(currNode.isBst == true)
        maxHeight = max(currNode.sz,maxHeight);
    return currNode;
}

// maximum sum of bst in binary tree
struct bst{
    bool isBst;
    int sum;
    int mn;
    int mx;
};
struct bst largestBst(TreeNode *root,int &maxSum){
    if(root==NULL){
        bst b = {true,0,INT_MAX,INT_MIN};
        return b;
    }
    bst l = largestBst(root->left,maxSum);
    bst r = largestBst(root->right,maxSum);
    bst currNode;
    currNode.sum = l.sum + r.sum + root->val;
    currNode.mx = max(root->val,r.mx);
    currNode.mn = min(root->val,l.mn); 
    if(l.isBst && r.isBst && l.mx < root->val && r.mn > root->val)
        currNode.isBst = true;
    else 
        currNode.isBst = false;

    if(currNode.isBst == true)
        maxSum = max(currNode.sum,maxSum);
    return currNode;
}
class Solution {
public:
    int maxSumBST(TreeNode* root) {
      int maxSum = 0;
      largestBst(root,maxSum);
      return maxSum;     
    }
};


// flatten bst - ist method recursion 
void flatten(struct node* root) {
    if(!root) return;
    flatten(root->left);
    flatten(root->right);
    if(root->left){
        struct node *temp = root->right;
        root->right = root->left;
        root->left = NULL;
        while(root->right) root=root->right;
        root->right = temp;
    }
}
// 2nd method iterative 
struct node* flatten(struct node* root) {
    vector<int> val;
    inorder(root,val); 
    int n = val.size();
    struct node * newroot = newnode(val[0]);
    struct node *curr = newroot;
    for(int i=1;i<n;i++){
        struct node *temp = newnode(val[i]);
        curr->right = temp;
        curr->left = NULL;
        curr = temp;
    }   
    curr->left = NULL;
    curr->right = NULL;
    return newroot;
}

// given 2 bst merge them and make one bst 
// method 1 T.C - O(M+N), S.C - O(M+N)
// find bst1 inorder in vec1, find bst2 inorder in vec2 
// merge 2 sorted array in one sorted array (or sort after merge) now sorted data to bst 
void storeInOrder(TreeNode<int> *root, vector<int> &arr) {
    if (root != NULL) {
        storeInOrder(root->left, arr);
        arr.push_back(root->data);
        storeInOrder(root->right, arr);
    }
}
vector<int> mergeSortedArrays(vector<int> &arr1, vector<int> &arr2) {
    int i = 0, j = 0;
    vector<int> arr;
    while (i < arr1.size() && j < arr2.size()) {
        if (arr1[i] < arr2[j]) {
            arr.push_back(arr1[i]);
            i++;
        } 
        else {
            arr.push_back(arr2[j]);
            j++;
        }
    }
    while (i < arr1.size()) {
        arr.push_back(arr1[i]);
        i++;
    }
    while (j < arr2.size()) {
        arr.push_back(arr2[j]);
        j++;
    }
    return arr;
}
TreeNode<int> *constructBSTFromSortedArray(vector<int> &arr, int start, int end) {
    if (start > end) return NULL;
    int mid = (start + end) / 2;
    TreeNode<int> *root = new TreeNode<int>(arr[mid]);
    root->left =  constructBSTFromSortedArray(arr, start, mid - 1);
    root->right = constructBSTFromSortedArray(arr, mid + 1, end);
    return root;
}
TreeNode<int> * mergeBST(TreeNode<int> *root1, TreeNode<int> *root2) {
    vector<int> temp1;
    storeInOrder(root1, temp1);
    vector<int> temp2;
    storeInOrder(root2, temp2);
    vector<int> final = mergeSortedArrays(temp1, temp2);
    return constructBSTFromSortedArray(final, 0, final.size() - 1);
}

// method 2 T.C - O(M+N), S.C - O(1)
// flatten bst1 in sorted linklist1 flatten bst2 in sorted linklist2 
// now merge these 2 sorted linklist in one sorted linklist 
// now sorted data to bst 
// space complexity is O(1) bcoz only links change dont store in another linklist so did not use extra space 
void convertIntoSortedDLL(struct node *root, struct node* &head, struct node* &tail){
    if(root==NULL) return;
    convertIntoSortedDLL(root->left,head,tail); // inorder so first call on left subtree
    if(head==NULL){
        head = root;
    }
    else{
        root->left = tail;
        tail->right = root;
    }
    tail=root;
    convertIntoSortedDLL(root->right,head,tail);
}
TreeNode<int>* mergeLinkList(TreeNode<int> *head1,TreeNode<int>* &head2){
    TreeNode<int>* head = NULL;
    TreeNode<int>* tail = NULL;
    while(head1!=NULL && head2!=NULL){
        if(head1->data < head2->data){
            if(head==NULL){
                head = head1;
                tail = head1;
                head1 = head1->right;
            }
            else{
                tail->right = head1;
                head1->left = tail;
                tail = head1;
                head1 = head1->right;
            }
        }
        else {
            if(head==NULL){
                head = head2;
                tail = head2;
                head2 = head2->right;
            }
            else{
                tail->right = head2;
                head2->left = tail;
                tail = head2;
                head2 = head2->right;
            }
        }
    }
    while(head1 != NULL){
        tail->right = head1;
        head1->left = tail;
        tail = head1;
        head1 = head1->right;
    }
    while(head2 != NULL){
        tail->right = head2;
        head2->left = tail;
        tail = head2;
        head2 = head2->right;
    }
    return head;
}
int countNodes (TreeNode<int> *head){
    int count = 0;
    TreeNode<int> *temp = head;
    while(temp != NULL){
        count++;
        temp = temp->right;
    }
    return count;
}
// we can also build by mid method, find mid then call start-mid for left, and mid->next to end for right
TreeNode<int> * sortedLLTOBST(TreeNode<int>* &head,int n){
    if(n<=0) return NULL;
    TreeNode<int>* left = sortedLLTOBST(head,n/2);
    TreeNode<int>* root = head;
    root->left = left;
    head = head->right;
    root->right = sortedLLTOBST(head,n-n/2-1);
    return root;
}
TreeNode<int> * mergeBST(TreeNode<int> *root1, TreeNode<int> *root2) {
    TreeNode<int> *head1 = NULL, *tail1 = NULL;
    convertIntoSortedDLL(root1,head1,tail1);
    TreeNode<int> *head2 = NULL, *tail2 = NULL;
    convertIntoSortedDLL(root2,head2,tail2);
    TreeNode<int>*head =  mergeLinkList(head1,head2);
    return sortedLLTOBST(head,countNodes(head));
}



// 173. Binary Search Tree Iterator - O(1), O(H)
// Implement the BSTIterator class that represents an iterator over the in-order traversal of a binary search tree (BST):
// BSTIterator(TreeNode root) Initializes an object of the BSTIterator class. The root of the BST is given as part of the constructor. The pointer should be initialized to a non-existent number smaller than any element in the BST.
// boolean hasNext() Returns true if there exists a number in the traversal to the right of the pointer, otherwise returns false.
// int next() Moves the pointer to the right, then returns the number at the pointer.
// Notice that by initializing the pointer to a non-existent smallest number, the first call to next() will return the smallest element in the BST.
// You may assume that next() calls will always be valid. That is, there will be at least a next number in the in-order traversal when next() is called.
// Input : ["BSTIterator", "next", "next", "hasNext", "next", "hasNext", "next", "hasNext", "next", "hasNext"] [[[7, 3, 15, null, null, 9, 20]], [], [], [], [], [], [], [], [], []]
// Output : [null, 3, 7, true, 9, true, 15, true, 20, false]
class BSTIterator {
    stack<TreeNode*> st;
    // Push all relevent children of the current node
    void pushLeft(TreeNode* node) {
        while (node) {
            st.push(node);
            node = node->left;
        }
    }
public:
    // so using inorder here first put all left nodes in stack 
    BSTIterator(TreeNode* root) {
        pushLeft(root);
    }
    int next() {
        TreeNode* node = st.top(); 
        st.pop();
        int res = node->val;
        // now while popping out whenever any node have right then put all left nodes of this branch - (NLR)
        if (node->right) {
            pushLeft(node->right);  
        }
        return res;
    }
    bool hasNext() {
        return !st.empty();
    }
};


// 653. Two Sum IV - Input is a BST
// Given the root of a binary search tree and an integer k, return true if there exist two elements in the BST such that their sum is equal to k, or false otherwise.

// Ist method - simple inorder traversal - get sorted array - then 2 pointer approch
// 2nd method - 2 pointer during traversal - like bst iterator we created class for next, now will create for prev also
// then we can put 2 pointers and move next & prev as our need until we find pair 
class InorderIterator {
    stack<TreeNode*> st;
public:
    InorderIterator(TreeNode* root) {
        pushLeft(root);
    }
    int next() {
        TreeNode* node = st.top(); 
        st.pop();
        if(node->right)
            pushLeft(node->right);
        return node->val;
    }
    bool hasNext() {
        return !st.empty();
    }
private:
    void pushLeft(TreeNode* node) {
        while (node) {
            st.push(node);
            node = node->left;
        }
    }
};
class ReverseInorderIterator {
    stack<TreeNode*> st;
public:
    ReverseInorderIterator(TreeNode* root) {
        pushRight(root);
    }
    int prev() {
        TreeNode* node = st.top(); 
        st.pop();
        if(node->left)  
            pushRight(node->left);
        return node->val;
    }
    bool hasPrev() {
        return !st.empty();
    }
private:
    void pushRight(TreeNode* node) {
        while (node) {
            st.push(node);
            node = node->right;
        }
    }
};
class Solution {
public:
    bool findTarget(TreeNode* root, int k) {
        if (!root) return false;
        InorderIterator leftIt(root);
        ReverseInorderIterator rightIt(root);
        int i = leftIt.next();
        int j = rightIt.prev();
        while (i < j) {
            int sum = i + j;
            if (sum == k) return true;
            else if (sum < k && leftIt.hasNext()) i = leftIt.next();
            else if (sum > k && rightIt.hasPrev()) j = rightIt.prev();
            else break;
        }
        return false;
    }
};





// You are given the root of a binary search tree (BST), where the values of exactly two nodes of the tree
// were swapped by mistake. Recover the tree without changing its structure.
class Solution {
public:
    TreeNode *first = NULL,*second = NULL, *prev = NULL;
    void recover(TreeNode *root){
        if(!root) return;
        recover(root->left);
        if(prev!=NULL){
            // if root->val is less then prev->val means first node is prev and second is root 
            if(root->val < prev->val){
                if(first==NULL){
                    first = prev;
                }
                second = root;
            }
        }
        // if prev is null then assign prev=root
        prev=root;
        recover(root->right);
    }
    void recoverTree(TreeNode* root) {
        recover(root);
        swap(first->val,second->val);
        return;
    }
};


// 669. Trim a Binary Search Tree
// Given the root of a binary search tree and the lowest and highest boundaries as low and high, trim the tree so that all its elements lies in [low, high]. Trimming the tree should not change the relative structure of the elements that will remain in the tree (i.e., any node's descendant should remain a descendant). It can be proven that there is a unique answer.
// Return the root of the trimmed binary search tree. Note that the root may change depending on the given bounds.
class Solution {
public:
    TreeNode* trimBST(TreeNode* &root, int low, int high) {
        if(!root) return NULL;
        
        if(root->val < low)
            return trimBST(root->right,low,high);
        if(root->val > high)
            return trimBST(root->left,low,high);
        if(root->val>=low && root->val<=high){
            root->left = trimBST(root->left,low,high);
            root->right = trimBST(root->right,low,high);
        }
        return root;           
    }
};

// find median in bst 
int countNodes(struct Node *root)
{
	struct Node *current, *pre;
	int count = 0;
	if (root == NULL) return count;
	current = root;
	while (current != NULL) {
		if (current->left == NULL) {
			count++;
			current = current->right;
		}
		else {
			pre = current->left;
			while (pre->right != NULL && pre->right != current)
				pre = pre->right;
			if(pre->right == NULL) {
				pre->right = current;
				current = current->left;
			}
			else {
				pre->right = NULL;
				count++;
				current = current->right;
			} 
		} 
	} 
	return count;
}
/* Function to find median in O(n) time and O(1) space using Morris Inorder traversal*/
int findMedian(struct Node *root)
{
	if (root == NULL) return 0;
	int n = countNodes(root);
	int count = 0;
    Node *curr = root;
    Node* m1;
    Node* m2;
    while(curr){
        if(! curr->left){
            if(count == n/2){
                m2 = curr;
            }
            if(count == n/2 - 1){
                m1 = curr;
            }
            count++;
            curr = curr->right;
        }
        else{
            Node* prev = curr->left;
            while(prev->right and prev->right != curr){
                prev = prev->right;
            }
            if(! prev->right){
                prev->right = curr;
                curr = curr->left;
            }
            else{
                prev->right = NULL;
                if(count == n/2){
                    m2 = curr;
                }
                if(count == n/2 - 1){
                    m1 = curr;
                }
                count++;
                curr = curr->right;
            }
        }
    }
    if(n%2){
        return m2->data;
    }
    else{
        return (m1->data + m2->data)/((float)2);
    }
}

// 96. Unique Binary Search Trees
// Given an integer n, return the number of structurally unique BST's (binary search trees) which has exactly n nodes of unique values from 1 to n.
// catalyn number series
class Solution {
public:
    int numTrees(int n) {        
        if(n == 1 || n == 2) return n;
        vector<long long int> dp(n+1);
        dp[0] = 1;
        dp[1] = 1;
        for(int i=2;i<=n;i++){
            int right = i-1;
            int left = 0;
            while(right >= 0){
                dp[i] += (dp[right]*dp[left]);
                right--;left++;
            }
        }
        return dp[n];
    }
};

// 95. Unique Binary Search Trees II
// Given an integer n, return all the structurally unique BST's (binary search trees), which has exactly n nodes of unique values from 1 to n. Return the answer in any order.

// can change this recursive solution in dp by map<pair<int,int>, vector<TreeNode*>> dp;
class Solution {
public:
    vector<TreeNode*> genTrees(int start,int end){
        vector<TreeNode*> res;
        // base case
        if(start>end) {
            res.push_back(NULL);
            return;
        }
        // for binary search tree (left < root < right)
        // giving chance to every node to be root node 
        for(int i=start;i<=end;i++){
            // only smaller values can take part in left subtree so call only those part 
            vector<TreeNode*> left = genTrees(start,i-1);
            // only greater values can take part in right subtree so call only those part 
            vector<TreeNode*> right = genTrees(i+1,end);
            for (auto lnode : left) {
                for(auto rnode : right) {
                    // making root node of i 
                    TreeNode* root = new TreeNode(i);
                    // putting smaller values of left call in root->left
                    root->left = lnode;
                    // putting greater values of right call in root->right
                    root->right = rnode;
                    res.push_back(root);
                }
            }
        }
        return res;
    }  
    vector<TreeNode*> generateTrees(int n) {
        return genTrees(1,n);
    }
};

// Given an integer n, return a list of all possible full binary trees with n nodes. Each node of each tree in the answer must have Node.val == 0.
// Each element of the answer is the root node of one possible tree. You may return the final list of trees in any order.
// A full binary tree is a binary tree where each node has exactly 0 or 2 children.
class Solution {
public:
        unordered_map<int, vector<TreeNode*>> memo;

        vector<TreeNode *> solve(int n){

        vector<TreeNode*> ans;
        // base case 
        if(n==1){
            ans.push_back(new TreeNode(0));
            return memo[n]=ans;
        }
        if(memo[n].size() != 0) return memo[n];
            
        //+2 bcoz with even number of nodes we can't make fullbt
        for(int i=1;i<n;i+=2){  
            vector<TreeNode *> left = solve(i);
            vector<TreeNode *> right = solve(n-i-1);
            for(auto l : left){
                for(auto r : right){
                    TreeNode * root = new TreeNode(0);
                    root->left = l;
                    root->right = r;
                    ans.push_back(root);
                }
            }
        }
        return memo[n]=ans;
    }
    vector<TreeNode*> allPossibleFBT(int n) {
        return solve(n);   
    }
};



// Given an array arr[] of size N consisting of distinct integers, write a program that returns 1 if given array can represent preorder traversal of a possible BST, else returns 0.
class Solution {
  public:
    int canRepresentBST(int arr[], int N) {
       stack<int> stk;
       int root = INT_MIN;
       for(int i = 0; i < N; i++){
           while(!stk.empty() && stk.top() < arr[i]){
               root = stk.top();
               stk.pop();
           }
           if(root > arr[i]) return (0);
           stk.push(arr[i]);
       }
       return (1);
    }
};



