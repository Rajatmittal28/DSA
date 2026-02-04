// given preorder of a bst find its postorder


// find inorder by sorting and then bulid bst then find postorder



int FindNextGreater(int pre[],int l,int r)
{
    int i;
    for(i=l;i<=r;i++){
        if(pre[i]>pre[l])
            return i;
    }
    return i;
}
Node* PreToPost(int pre[],int l,int r) {
    if(l>r) return NULL;
    int g = FindNextGreater(pre,l,r);
    Node* root =  newNode(pre[l]);
    root->left =  PreToPost(pre,l+1,g-1);
    root->right = PreToPost(pre,g,r);
    return root;
} 
Node* post_order(int pre[], int size)
{
    int l=0;
    int r=size-1;
    return PreToPost(pre,l,r);   
}




Node* bulidTree(int arr[],int &i,int key,int min,int max,int size){
   if(i>=size) return NULL;
   if(key<min || key>max) return NULL;
   Node *root=newNode(key);
   i++;
   root->left=bulidTree(arr,i,arr[i],min,key-1,size);
   root->right=bulidTree(arr,i,arr[i],key+1,max,size);
   return root;   
}
Node* post_order(int pre[], int size)
{
    int i=0;
    return  bulidTree(pre,i,pre[0],INT_MIN,INT_MAX,size);
}

