// given 2 bst merge them and make one bst 

// 2 methods 

// ist method T.C - O(M+N), S.C - O(M+N)
// find bst1 inorder in vec1, find bst2 inorder in vec2 
// merge 2 sorted array in one sorted array (or sort after merge)
// now sorted data to bst 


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
        } else {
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
    root->left = constructBSTFromSortedArray(arr, start, mid - 1);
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


// T.C - O(M+N), S.C - O(1)
// flatten bst1 in sorted linklist1 flatten bst2 in sorted linklist2 
// now merge these 2 sorted linklist in one sorted linklist 
// now sorted data to bst 
// space complexity is O(1) bcoz only links change dont store in another linklist so did not use extra space 


void convertIntoSortedDLL(TreeNode<int> *root,TreeNode<int>* &head){
    if(!root) return;
    convertIntoSortedDLL(root->right,head);
    root->right = head;
    if(head) head->left = root;
    head = root;
    convertIntoSortedDLL(root->left,head);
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
TreeNode<int> * sortedLLTOBST(TreeNode<int>* &head,int n){
    if(n<=0 || !root) return NULL;
    TreeNode<int>* left = sortedLLTOBST(head,n/2);
    TreeNode<int>* root = head;
    root->left = left;
    head = head->next;
    root->right = sortedLLTOBST(head,n-n/2-1);
    return root;
}
TreeNode<int> * mergeBST(TreeNode<int> *root1, TreeNode<int> *root2) {
    TreeNode<int> *head1 = NULL;
    convertIntoSortedDLL(root1,head1);
    head1->left = NULL;
    TreeNode<int> *head2 = NULL;
    convertIntoSortedDLL(root1,head2);
    head2->left = NULL;
    TreeNode<int>*head =  mergeLinkList(head1,head2);
    return sortedLLTOBST(head,countNodes(head));
}