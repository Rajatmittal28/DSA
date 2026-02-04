// given postorder of bst find its preorde


int FindNextSmaller(int pre[],int l,int r){
    int i;
    for(i=r;i>=l;i--) {
        if(pre[i]<pre[r])
            return i;
    }
    return i;
}
Node* postToPre(int pre[],int l,int r) {
    if(l>r) return NULL;
    int s = FindNextSmaller(pre,l,r);
    Node* root=new Node(pre[l]);
    root->left=postToPre(pre,l,s);
    root->right=postToPre(pre,s+1,r-1);
}
Node* constructTree(int pre[], int size) {
    int l=0;
    int r=size-1;
    return postToPre(pre,l,r);    
}