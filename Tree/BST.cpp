#include<bits/stdc++.h>
using namespace std;

struct  node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node * newnode(int data)
{
    struct node *temp = new node();
    temp->data = data;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

struct node * insert(struct node *root,int data)
{
    if(!root)
        return newnode(data);
    if(root->data > data){
        root->left = insert(root->left,data);
    }
    else{
        root->right = insert(root->right,data);
    }
    return root;
    
}

struct node* findmin2(struct node *root){
    struct node* current = root; 
	while (current && current->left != NULL) 
		current = current->left; 
	return current;
}

struct node * deletenode(struct node* root,int data)
{
    if(root==NULL)
        return root;
    if(root->data > data)
        root->left = deletenode(root->left,data);
    else if(root->data < data)
        root->right = deletenode(root->right,data);
    else{
        if(root->left==NULL){               // 0 child or 1 child case 
            struct node*temp = root->right;
            delete(root);
            return temp;
        }
        else if(root->right==NULL){         // 0 child or 1 child case
            struct node*temp = root->left;
            delete(root);
            return temp;
        }
        struct node *temp = findmin2(root->right);
        root->data = temp->data;
        root->right=deletenode(root->right,temp->data);
    }
    return root;
}

struct node* search(struct node *root ,int data)
{
    if(root==NULL) return NULL;
    if(root->data==data) return root;
    else if (root->data < data) return search(root->right,data); 
    else return search(root->left,data);
}

//dfs
void inorder(struct node *root) 
{ 
	if (root != NULL) 
	{ 
		inorder(root->left); 
		cout<<root->data<<" "; 
		inorder(root->right); 
	} 
}

//dfs
void preorder(struct node *root)
{
    if(root!=NULL){
        cout<<root->data<<" ";
        preorder(root->left);
        preorder(root->right);
    }
}

//dfs
void postorder(struct node *root)
{
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        cout<<root->data<<" ";
    }
}

//bfs
void levelorder(struct node *root)
{
    if(root==NULL)
        return;
    queue<struct node*> q;
    q.push(root);
    q.push(NULL);
    while(!q.empty()){
        struct node *temp = q.front();
        q.pop();
        if(temp!=NULL){
            cout<<temp->data<<" ";
            if(temp->left)
                q.push(temp->left);
            if(temp->right)
                q.push(temp->right);
        }
        else if(temp==NULL && !q.empty()){     // next level
            // cout<<endl; // for getting a new line after each level
            q.push(NULL);
        }
    }
}


// void levelorder(struct node *root)
// {
//     if(root==NULL)
//         return;
//     queue<struct node*> q;
//     q.push(root);
//     while(q.empty()==false){
//         struct node *temp = q.front();
//         q.pop();
//         cout<<temp->data<<" ";
//         if(temp->left)
//             q.push(temp->left);
//         if(temp->right)
//             q.push(temp->right);
//     }

// }

void reverselevelorder(struct node *root)
{
    vector<int> v;
    if(root->right==NULL && root->left==NULL){
        v.push_back(root->data);
        return ;
    }
    queue<node *> q;
    node *cur;
    cur=root;
    q.push(cur);
    while(!q.empty()){
        cur=q.front();
        q.pop();
        v.push_back(cur->data); 
        if(cur->right)
            q.push(cur->right);
        if(cur->left)
            q.push(cur->left);
    }
    // reverse(v.begin(),v.end());
    // return v;
    for(int i=v.size()-1;i>=0;i--)
        cout<<v[i]<<" ";
}


vector<vector<int> > levelOrderBottom(node *root) {
    vector<vector<int> > levelOrder;
    if(root != NULL) {
        queue<node *> Q;
        Q.push(root);
        while(!Q.empty()) {
            int n = Q.size();                  // level node count
            vector<int> visit;
            while(n-- > 0) {                   // level traversal 
                node *p = Q.front();
                Q.pop();
                visit.push_back(p->data);
                if(p->left) Q.push(p->left);
                if(p->right) Q.push(p->right);
            }
            levelOrder.push_back(visit);
         }
     }        
    reverse(levelOrder.begin(), levelOrder.end());       
    return levelOrder;
}

void spirallevelorder(struct node*root)
{
    if(root==NULL)
        return;
    stack<struct node* > s1;
    s1.push(root);
    cout<<root->data<<" ";
    stack<struct node*> s2;
    bool itr = true;
    while(!s1.empty()){
        while(!s1.empty()){
            struct node *t = s1.top();
            s1.pop();
            if(itr){
                if(t->left!=NULL){
                    s2.push(t->left);
                    cout<<t->left->data<<" ";
                }
                if(t->right!=NULL){
                    s2.push(t->right);
                    cout<<t->right->data<<" ";
                }
            }
            else{
                if(t->right!=NULL){
                    s2.push(t->right);
                    cout<<t->right->data<<" ";
                }
                if(t->left!=NULL){
                    s2.push(t->left);
                    cout<<t->left->data<<" ";
                }
            }
        }
        swap(s1,s2);
        itr = !itr;
    }
}

vector <int> zigZagTraversal(Node* root)
{
    vector<int> result;
    if(!root) return result;
    queue<Node *> q;
    q.push(root);
    bool leftToRight = true;
    while(!q.empty()){
        int size = q.size();
        vector<int> ans(size);
        for(int i=0;i<size;i++){
            Node *frontNode = q.front();
            q.pop();
            int index = leftToRight == true ? i : size - i - 1;
            ans[index] = frontNode->data;
            if(frontNode -> left) q.push(frontNode->left);
            if(frontNode -> right) q.push(frontNode->right);
        }
        leftToRight = !leftToRight;
        for(auto i : ans)
            result.push_back(i);
    }
    return result;
}

vector<vector<int>> zigzagLevelOrder(TreeNode* root) 
{
    vector <vector<int>> v;
    if(!root) return v;
    queue <TreeNode*> q;
    q.push(root);
    int count = 1; // we want reverse the list at alternate order
    while(!q.empty()) {
        int n = q.size();
        vector <int> l;
        while(n--) {
            root=q.front();
            q.pop();
            l.push_back(root->val);
            if(root->left)  q.push(root->left);
            if(root->right) q.push(root->right);
        }
        if(count%2==0) // we want reverse the list at alternate order
            reverse(l.begin(),l.end());
        v.push_back(l);
        count++;
    }
    return v;
}


int height(struct node *root)
{
    if(!root) return 0;
    int leftheight = height(root->left);
    int rightheight = height(root->right);
    return 1 + max(leftheight,rightheight);
}

int minheight(struct node *root)  
{
    if(!root) return 0;
    if(!root->right) return 1+height(root->left);
    if(!root->left) return 1+height(root->right);
    return min(height(root->left),height(root->right))+1;
}

// O(N^2) bcoz height call on every node
int diameter(struct node* root)
{
    if(!root) return 0;
    int leftdiameter=diameter(root->left);
    int rightdiameter=diameter(root->right);
    int leftheight=height(root->left);
    int rightheight=height(root->right);
    int ans=max(leftheight+rightheight+1,max(leftdiameter,rightdiameter));  // leftheight+rightheight+1 this +1 depends on question sometimes dont need to add 1(on leetcode) sometimes need to add 1(on gfg)
    return ans;
}

// O(N)
// first value of pair shows diameter second value of pair shows height
pair<int,int> diameterFast(struct node* root)
{
    if(!root) return ({0,0});
    pair<int,int> left=diameterFast(root->left);
    pair<int,int> right=diameterFast(root->right);
    int op1 = left.first;
    int op2 = right.first;
    int op3 = left.second + right.second + 1;
    pair<int,int> ans;
    ans.first = max(ans1,max(ans2,ans3));
    ans.second = max(left.second,right.second) + 1;
    return ans;
}


//find min and max function are two different types we can implement both of them in each method according to our need

struct node* findmin(struct node *root){
    struct node* current = root; 
	while (current && current->left != NULL) 
		current = current->left; 
	return current;
}

int findmax(struct node *root){
    if(!root || !(root->right))
        return root->data;
    else
        findmax(root->right);
} 

bool isbst(struct node *node)
{  
    if (node == NULL)  return 1;       
    if (node->left != NULL && node->left->data > node->data)  return 0;  
    if (node->right != NULL && node->right->data < node->data)  return 0;          
    if (!isbst(node->left) || !isbst(node->right))  return 0;  
    return 1;
}

// O(N^2) bcoz height call on every node
//check binary tree is height balanced or not (abs(height of left subtree - height of right subtree) should be less than or equal to 1 for every node  )
bool isbalanced(struct node*root)
{
    if(root==NULL)  return true;
    if(!isbalanced(root->left))  // check left subtree balance or not
        return false;
    if(!isbalanced(root->right))  // check right subtree balance or not
        return false;
    int left = height(root->left);
    int right = height(root->right);
    if(abs(left-right)<=1)          // check current node balance or not
        return true;
    else
        return false;
}

// O(N) solutoin
// second value shows height 
pair<bool,int> isbalancedFast(struct node*root)
{
    if(root==NULL)  return ({true,0});
    pair<bool,int> left = isbalancedFast(root->left);
    pair<bool,int> right = isbalancedFast(root->right);

    bool leftAns = left.first;
    bool rightAns = right.first;
    bool heightAns = abs(left.second - right.second);

    pair<bool,int> ans;
    ans.second = max(left.second,right.second) + 1;
    if(leftAns && rightAns && heightAns) 
        ans.first = true;
    else 
        ans.first = false;
    return ans;
}



// iterative  t.c-O(height of bst)
// just greater value of given node's value return that node
// can do by store inorder and find just greater value O(N), O(N)
node * inOrderSuccessor(node *root,node *x)
{
    if(!root) return NULL;
    struct node *successor = NULL;
    while(!root){
        if(x->data >= root->data) root=root->right;
        else {
            successor = root;
            root=root->left;
        } 
    }
    return successor;
}

// recursive t.c-O(height of bst)
node * inOrderSuccessor(node *root, node *x)
{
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



// iterative  t.c-O(height of bst)
// just smaller value of given node's value return that node
// can do by store inorder and find just greater value O(N) , O(N)
node * inOrderPredecessor(node *root,node *x)
{
    if(!root) return NULL;
    struct node *Predecessor = NULL;
    while(!root){
        if(root->data >= x->data) root=root->left;
        else {
            Predecessor = root;
            root=root->right;
        } 
    }
    return Predecessor;
}

// recursive t.c-O(height of bst)
node * inOrderPredecessor(node *root, node *x)
{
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

void pathutil(struct node *root,vector<vector<int>> &v,vector<int> curr_path)
{
    if(!root)
        return;
    curr_path.push_back(root->data);
    if(!root->left && !root->right){
        // v.push_back(curr_path);
        for(int i=0;i<curr_path.size()-1;i++){
            cout<<curr_path[i]<<" ";
        }
        cout<<endl;
    }
    pathutil(root->left,v,curr_path);
    pathutil(root->right,v,curr_path);
}

void  paths(struct node *root)
{
    vector<vector<int>> v;
    vector<int> curr_path;
    pathutil(root,v,curr_path);
}

//striver solution lca in binary tree also working for bst
struct node* lowestCommonAncestorinBT(struct node* root, struct node* p, struct node* q) {
    if(root==NULL) return NULL;  
    if(root->data==p->data || root->data==q->data) return root;   // if root's value equal to any given nodes's val then return from here no need to traverse deep down anymore
    struct node *l = lowestCommonAncestorinBT(root->left,p,q);    
    struct node *r = lowestCommonAncestorinBT(root->right,p,q);  
    if(l==NULL) return r;          // if left is null then return right
    else if(r==NULL) return l;     // if right is null then return left
    else return root;              // if both are not null means this node is LCA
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


//iterative (also we can find lca if we given two nodes instead of two values we just need to write p->data instead of n1 and similiar for q)
node* LCA(node *root, int n1, int n2)
{
    while(root!=NULL){
        // if lca is in left part
        if(root->data > n1 && root->data > n2)
            root=root->left;
        // if lca is in right part
        else if(root->data < n1 && root->data < n2)
            root=root->right;
        // else we got the lca so break now
        else
            break;
    }
    return root;
}

//recursive not working
struct node* lowestCommonAncestor2(struct node* root, struct node* p, struct node* q) {
    if (p->data < root->data && q->data < root->data)
        return lowestCommonAncestor2(root->left, p, q);
    else if (p->data > root->data && q->data > root->data)
        return lowestCommonAncestor2(root->right, p, q);
    else 
        return root;
}

vector<int> leftview(struct node*root)
{
    if(root==NULL)
        return {};
    queue<struct node*> q;
    vector<int> v;
    q.push(root);
    while(!q.empty()){
        int count=q.size();
        for(int i=0;i<count;i++){
            struct node *temp=q.front();
            q.pop();
            if(i==0) v.push_back(temp->data);
            if(temp->left!=NULL) q.push(temp->left);
            if(temp->right!=NULL) q.push(temp->right);
        }
    }
    return v;
}

void rightview(struct node *root, vector<int> &v)
{
    if(root==NULL)
        return;
    queue<struct node*> q;
    q.push(root);
    while(!q.empty()){
        int count=q.size();
        for(int i=0;i<count;i++){
            struct node *temp=q.front();
            q.pop();
            if(i==count-1)         v.push_back(temp->data);
            if(temp->left!=NULL)   q.push(temp->left);
            if(temp->right!=NULL)  q.push(temp->right);
        }
    }
    return;
}

void topview(struct node*root)
{
    map<int,int> m;
    queue<pair<struct node*,int>> q;
    q.push(make_pair(root,0));
    while(!q.empty()){
        pair<struct node*,int> cur = q.front();
        q.pop();
        if(m.find(cur.second)==m.end())     //  is there already some value present at given horizontal distance or not (took value which come first in level order traversal so just took value in first time) 
            m[cur.second]=cur.first->data;
        if(cur.first->left)
            q.push(make_pair(cur.first->left,cur.second-1));
        if(cur.first->right)
            q.push(make_pair(cur.first->right,cur.second+1));
    }
    for(auto itr : m)
        cout<<itr.first<<" ";
}

vector<int> bottomview(struct node*root)
{
    vector<int> v;
    map<int,int> m;
    queue<pair<struct node*,int>> q;
    q.push(make_pair(root,0));
    while(!q.empty()){
        pair<struct node*,int> cur = q.front();
        q.pop();
        // if(m.find(cur.second)==m.end())     // we will took the value that comes later in level order so just replace value again and again for a particular horizontal distance
        m[cur.second]=cur.first->data;
        
        if(cur.first->left)
            q.push(make_pair(cur.first->left,cur.second-1));
        if(cur.first->right)
            q.push(make_pair(cur.first->right,cur.second+1));
    }
    for(auto itr : m) 
        v.push_back(itr.second);
    return v;
}


void mirrortree(struct node *root)
{
    if(!root) return;
    swap(root->left,root->right);
    mirrortree(root->left);
    mirrortree(root->right);
}

// https://assets.leetcode.com/uploads/2020/12/20/ex1.jpg 
bool isIdentical(struct node *r1, struct node *r2)
{
    if(!r1 && !r2) return true;                         //if both null then true
    if((!r1 && r2) || (r1 && !r2)) return false;         //if one null another one is not null then false
    if(r1->data!=r2->data) return false;              // then check root's data if not equal then false
    return isIdentical(r1->left,r2->left) && isIdentical(r1->right,r2->right); // if root's data is equal then check for leftsubtree and rightsubtree
}


// https://assets.leetcode.com/uploads/2021/02/19/symtree1.jpg
//for symmertric root1's left should be equal to root2's right and root1's right to root2's left   
bool isIdenticaltype2(struct node *root1,struct node *root2){
    if(!root1 && !root2) return true;
    if(!root1 || !root2) return false;
    if(root1->data != root2->data) return false;   
    return isIdenticaltype2(root1->left,root2->right) && isIdenticaltype2(root1->right,root2->left);
}
bool isSymmetric(struct node* root) {
    if(!root) return true;
    return isIdenticaltype2(root->left,root->right);
}

// https://assets.leetcode.com/uploads/2021/03/14/invert1-tree.jpg (see for meaing of invert tree)
struct node* invertTree(struct node* root) {
    if(!root) return NULL;
    swap(root->left,root->right);
    invertTree(root->left);
    invertTree(root->right);
    return root;
}  

// check given Subtree is present in Tree or not  O(N^2)
bool isSubtree(struct node* root, struct node* subRoot) {
    if(!root && !subRoot) return true;
    if(!root || !subRoot) return false;
    if(root->data == subRoot->data) {
        bool check = isIdentical(root,subRoot);             //isIdentical function is same as written upper
        if(check==true) return true;
        else {
            bool val1 = isSubtree(root->left,subRoot);
            bool val2 = isSubtree(root->right,subRoot);
            return val1 || val2;
        }
    }
    bool ans1 = isSubtree(root->left,subRoot);
    bool ans2 = isSubtree(root->right,subRoot);
    return ans1 || ans2;
}

// check given subtree is present in tree or not
// we can find serlization of binary tree and given subtree
// if subtree is present in binary tree then its serilization will also present in binary tree's serilization 
// so check for subtree's serilization in binary tree's seriliazation 


void printvector(vector<int> v)
{
    for(int i=0;i<v.size()-1;i++)
        cout<<v[i]<<" ";
}

int main()
{
    struct node *root = NULL;
    root =  insert(root,5);
    insert(root,3);
    insert(root,8);
    insert(root,2);
    insert(root,4);
    insert(root,6);
    insert(root,9);
    insert(root,1);
    insert(root,7);
    insert(root,10);

    if(search(root,4)==NULL)
        cout<<"searching in bst unsuccessful data not exist in bst"<<endl;
    else
        cout<<"searching in bst successful data exist"<<endl;

    cout<<"inorder traversal is -> ";
    inorder(root);
    cout<<endl;

    cout<<"preorder traversal is -> ";
    preorder(root);
    cout<<endl;

    cout<<"postorder traversal is -> ";
    postorder(root);
    cout<<endl;

    cout<<"levelorder traversal is -> ";
    levelorder(root);
    cout<<endl;
    
    cout<<"reverse levelorder traversal is -> ";
    reverselevelorder(root);
    cout<<endl;

    cout<<"level order in spiral from -> ";
    spirallevelorder(root);
    cout<<endl;

    cout<<"check is tree binary search tree or not -> "<<isbst(root);
    cout<<endl;

    cout<<"check is tree balanced or not -> "<<isbalanced(root);
    cout<<endl;

    vector<int> l,r,b;
    
    l = leftview(root);
    cout<<"left view of this tree -> ";
    printvector(l);
    cout<<endl;

    // r = rightview(root);
    rightview(root,r);
    cout<<"right side view of this tree -> ";
    printvector(r);
    cout<<endl;

    cout<<"view from top of this tree -> ";
    topview(root);
    cout<<endl;

    b = bottomview(root);
    cout<<"view from bottom of this tree -> ";
    printvector(b);
    cout<<endl;

    cout<<"height of tree is -> "<<height(root);
    cout<<endl;

    cout<<"diameter of this tree is -> "<<diameter(root);
    cout<<endl;

    struct node *mini = findmin(root);
    cout<<"minimum data in this tree is -> "<<mini->data;
    cout<<endl;

    cout<<"maximum data in this tree is -> "<<findmax(root);
    cout<<endl;

    node *pre = NULL, *suc = NULL; 
    int key=5;
    findPreSuc(root, pre, suc, key); 
    if (pre != NULL) 
        cout << "for key = 5 Predecessor is -> " << pre->data << endl; 
    else
        cout << "-1"; 
    if (suc != NULL) 
        cout << "for key = 5 Successor is -> " << suc->data<<endl; 
    else
        cout << "-1"; 

    cout<<"paths from root to leaf nodes -> ";
    paths(root);
    struct node *lca = LCA(root,4,8);
    cout<<"lowest common ancestor of (4,8) is -> "<<lca->data<<endl;

    cout<<"mirror tree of this tree is -> ";
    mirrortree(root);
    levelorder(root);
    cout<<endl;

    cout<<"tree after deleting a ndoe -> ";
    deletenode(root,8);
    levelorder(root);
    cout<<endl;
}






// application of inorder traversal


//Q. find target sum pairs in bst
// go for inorder traversal 
// on each node first calculate data = targetsum - root->data and then find this value in bst
// if value present in bst then print data,root->data 


//Q. kth smalllest element in bst
// go for inorder traversal also pass one parameter k (in inorder we get data in sorted form so when we are counting kth time that will be our ans)
// root->left
// on each node just compare k is it 0 or not if not 0 then k-- if 0 then return root->data
//root->right


//Q.kth largest element in bst
//same like kth smallest we just need to check from reverse side means first call on right then left
//root->right
//on each node just do same comparison
//root->left




//application of level order traversal
// different views of tree(top,bottom,left,right)
// spiral traversal


// check given trees are identical or not (isIdentical function question)'s application

//Q. given a subtree and a tree check is that subtree present in tree or not
// solve: first go for travesal of tree and check there any node in tree whose data is equal to subtree's root's data
// if we find a node whose data is equal then we can call identical function and pass that node as first root and subtree's root as second root
// if return true then subtree present else go for traversal of remaining nodes ...



//Q. given two trees check  one tree is mirror tree of another one or not
// same we check two trees identical here we just need to change in conditions 
// we will compare first tree's right part with second tree's left part and f.t.s left with s.t.s.right part



//Q.check tree is symmetric or not
// symmetric means if we draw a verticle line passing throw root of tree then right part of line should be mirror tree of left
// so we just need to take decision on root of tree just check left subtree of root and right subtree of root are mirror of each other or not
// bool issy(node *root){
//     if(!root) return true;
//     return checkmirror(root->left,root->right);
// }




// Does array represent Heap 
// bool isMaxHeap(int a[], int n)
// {
// for (int i=0; i<=(n-2)/2; i++)
// {
// If left child is greater, return false
// if (a[2*i +1] > a[i])
// return false;

// If right child is greater, return false
// if (2*i+2 < n && a[2*i+2] > a[i])
// return false;
// }
// return true;
// }



// check for preorder traversal of bst
// maximum width of binary tree 