// given a bst we have to convert it into a balanced bst 
// balanced bst means for all nodes its right subtree height - left subtree height <= 1 always 



// first we will find inorder traversal of given bst 
// it is a sorted data so now our question is to make a bst from a sorted data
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


struct node * balancedBst(struct node *root)
{
    vector<int> val;
    inorder(root,val);
    int start = 0;
    int end = val.size()-1;
    struct node *newroot = bulidTree(val,start,end);
    return newroot;
}