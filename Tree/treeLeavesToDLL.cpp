


Node* solve(Node*root,Node* &head,Node* &tail){
   if(root==NULL) return NULL;
   if(root->left==NULL&&root->right==NULL) {
       if(head==NULL){
           head=root;
        }
       else{
           tail->right=root;
           root->left=tail;   
        }
       tail=root;
       return NULL;
    }
   root->left=solve(root->left,head,tail);
   root->right=solve(root->right,head,tail);
   return root;
}
Node * convertToDLL(Node *root){
    Node* head=NULL;
    Node*tail;
    solve(root,head,tail);
    return head;
}
