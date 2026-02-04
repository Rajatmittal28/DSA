// imp => iterative traversals, morris traversals, making of binary tree by different travesal, lca, mark parent

struct  node {
    int data;
    struct node *left;
    struct node *right;
};

struct node * newnode(int data) {
    struct node *temp = new node();
    temp->data = data;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

// insert in binary tree find first null place and insert at that place
void insert(struct node *root, int data) {
    struct node *temp;
    queue<struct node*>q;
    q.push(root);
    while(!q.empty())  {
        temp = q.front();
        q.pop();

        if(temp->left == NULL) {
            temp->left = newnode(data);
            break;
        }
        else
            q.push(temp->left);

        if(temp->right == NULL) {
            temp->right = newnode(data);
            break;
        }
        else
            q.push(temp->right);
    }
}

// search a value in binary  tree
bool Search(struct Node* node, int key)
{
    if (node == NULL)      return false;
    if (node->data == key) return true;
    bool res1 = Search(node->left, key);
    if(res1) return true;
    bool res2 = Search(node->right, key);
    return res2;
}

void deleteNode(struct node* root, int key) {
    if (root == nullptr)  return;
    if (root->left == nullptr && root->right == nullptr && root->data == key) {
        delete root;
        root = nullptr;
        return;
    }
    queue<struct node*> q;
    q.push(root);
    struct node* nodeToDelete = nullptr;
    struct node* deepestNode = nullptr;
    struct node* prevDeepestNode = nullptr;
    while (!q.empty()) {
        struct node* current = q.front();
        q.pop();
        if (current->data == key) {
            nodeToDelete = current;
        }
        if (current->left) {
            q.push(current->left);
            prevDeepestNode = current;
            deepestNode = current->left;
        }
        if (current->right) {
            q.push(current->right);
            prevDeepestNode = current;
            deepestNode = current->right;
        }
    }
    if (nodeToDelete && deepestNode && prevDeepestNode) {
        nodeToDelete->data = deepestNode->data;
        if (prevDeepestNode->left == deepestNode) {
            delete prevDeepestNode->left;
            prevDeepestNode->left = nullptr;
        } 
        else if (prevDeepestNode->right == deepestNode) {
            delete prevDeepestNode->right;
            prevDeepestNode->right = nullptr;
        }
    }
}

// recursive inorder 
void inorder(struct node *root) { 
	if (root != NULL) { 
		inorder(root->left); 
		cout<<root->data<<" "; 
		inorder(root->right); 
	} 
}
// iterative inorder 
vector<int> inorder(TreeNode *root){
    vector<int> in;
    if(!root) return in;
    stack<TreeNode *> st;
    TreeNode *node = root;
    while(true){
        if(node){
            st.push(node);
            node = node -> left;
        }
        else {
            if(st.empty() == true) break;
            node = st.top();
            st.pop();
            in.push_back(node->val);
            node = node->right;
        }
    }
    return in;
}
// recursive preorder
void preorder(struct node *root) {
    if(root!=NULL){
        cout<<root->data<<" ";
        preorder(root->left);
        preorder(root->right);
    }
}
// iterative prorder
vector<int> preorder(TreeNode *root){
    vector<int> pre;
    if(!root) return pre;
    stack<TreeNode *> st;
    st.push(root);
    while(!st.empty()){
        root = st.top();
        st.pop();
        pre.push_back(root->val);
        // using stack so first push right so left can be at top when we pop
        if(root->right) st.push(root->right);
        if(root->left) st.push(root->left);
    }
    return pre;
}
// recursive postorder
void postorder(struct node *root) {
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        cout<<root->data<<" ";
    }
}
// iterative postorder with 2 stacks 
// post = push preorder in a stack with some modification (pre = NLR so if we push this in stack and pop we will get RLN but we want LRN so we have to push NRL)
// so this is the modification we have to do in preorder code that we have to change the order of left and right calls when we push them in stack
vector<int> postorder(TreeNode *root){
    vector<int> post;
    if(!root) return post;
    stack<TreeNode *> st1,st2;
    st1.push(root);
    while(!st1.empty()){
        root = st1.top();
        st1.pop();
        st2.push(root);
        // pushing in stack so first left so right can be at top when we pop
        if(root->left)  st1.push(root->left);
        if(root->right) st1.push(root->right);
    }
    while(!st2.empty()){
        post.push(st2.top()->data);
        st2.pop():
    }
    return post;
}
// iterative postorder with 1 stack 
vector<int> postorderTraversal(TreeNode* root)  {
    vector<int> ans;
    TreeNode* curr = root;
    stack<TreeNode*> s;
    if(root==NULL) return ans;
    while(curr!=NULL || !s.empty()){
        if(curr!=NULL) {
            s.push(curr);
            curr = curr->left;
        }
        else {
            TreeNode* temp = s.top()->right;
            if(temp !=NULL)
                curr = temp;
            else {
                temp = s.top();
                s.pop();
                ans.push_back(temp->val);
                while(!s.empty() && temp == s.top()->right) {
                    temp = s.top();
                    s.pop();
                    ans.push_back(temp->val);
                }     
            }
        }
    }
    return ans;
}
// all traversals in single loop 
void allTraversal(node * root, vector < int > & pre, vector < int > & in , vector < int > & post) {
  stack < pair < node * , int >> st;
  st.push({ root, 1});
  if (root == NULL) return;
  while (!st.empty()) {
    auto it = st.top();
    st.pop();
    // this is part of pre
    // increment 1 to 2 
    // push the left side of the tree
    if (it.second == 1) {
      pre.push_back(it.first -> data);
      it.second++;
      st.push(it);

      if (it.first -> left != NULL) {
        st.push({ it.first -> left, 1 });
      }
    }
    // this is a part of in 
    // increment 2 to 3 
    // push right s
    else if (it.second == 2) {
      in .push_back(it.first -> data);
      it.second++;
      st.push(it);

      if (it.first -> right != NULL) {
        st.push({ it.first -> right, 1 });
      }
    }
    // this is part of post
    // don't push it back again 
    else {
      post.push_back(it.first -> data);
    }
  }
}

// levelorder traversal
void levelorder(struct node *root) {
    if(root==NULL) return;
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
            cout<<endl; // for getting a new line after each level
            q.push(NULL);
        }
    }
}
// reverselevelorder traversal
void reverselevelorder(struct node *root) {
    vector<int> v;
    if(root->right==NULL && root->left==NULL){
        v.push_back(root->data);
        return ;
    }
    queue<node *> q;
    node *cur = root;
    q.push(cur);
    while(!q.empty()){
        cur=q.front();
        q.pop();
        v.push_back(cur->data); 
        // first right bcoz reverse level order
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
// levelOrderBottom traverasal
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
             
    reverse(levelOrder.begin(), levelOrder.end());       
    return levelOrder;
}
// zigzag traversal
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
// zigzag traversal
vector<vector<int>> zigzagLevelOrder(TreeNode* root) 
{
    vector <vector<int>> v;
    if(!root) return v;
    queue <TreeNode*> q;
    q.push(root);
    int count = 1;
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
        // we want reverse the list at alternate order
        if(count%2==0) 
            reverse(l.begin(),l.end());
        v.push_back(l);
        count++;
    }
    return v;
}

// boundary traversal
// ist method - we can do it by level order traversal also, we have to store in 3 diff vectors 
// while popping out nodes we can check will it go in left boundry or right or leaf by conditions
// for left i=0, for right i=n-1, for leaf left and right empty 
// then just print in required order 

// 2nd method
void lefttraversal(struct node *root,vector<int> &v1){
    if(root==NULL || (root->left==NULL && root->right==NULL)) return;
    v1.push_back(root->data);
    if(root->left)   lefttraversal(root->left,v1);
    if(root->right and root->left == NULL)  lefttraversal(root->right,v1);
}
void leaf(struct node *root,vector<int> &v2){
    if(root==NULL) return;
    leaf(root->left,v2);
    if(root->left==NULL && root->right==NULL)
        v2.push_back(root->data);
    leaf(root->right,v2);
}
void righttraversal(struct node *root,vector<int> &v3){
    if(root==NULL || (root->left==NULL && root->right==NULL)) return;
    v3.push_back(root->data);
    if(root->right)   righttraversal(root->right,v3);
    if(root->left && root->right==NULL) righttraversal(root->left,v3);
    
}
void bounderyTraversal(struct node *root){
    if(root==NULL)  return;
    vector<int> v1,v2,v3;
    lefttraversal(root->left,v1);
    leaf(root,v2);
    righttraversal(root->right,v3);
    reverse(v3.begin(),v3.end());
    cout<<root->data<<" ";
    for(auto i:v1) cout<<i<<" ";
    for(auto i:v2) cout<<i<<" ";
    for(auto i:v3) cout<<i<<" ";
}

// verticalordertraversal traversal
void verticalordertraversal(struct node *root){
    if(root==NULL)    return;
    int dist=0;
    map<int,vector<int>> mp;
    queue<pair<struct node*,int>> q;
    q.push({root,dist});
    while(q.empty()==false){
        pair<struct node *,int> curr = q.front();
        q.pop();
        mp[curr.second].push_back(curr.first->data);
        if(curr.first->left!=NULL)
            q.push({root->left,curr.second-1});
        if(curr.first->right!=NULL)
            q.push({curr.first->right,curr.second+1});
    }
    for(auto i:mp){
        cout<<i.first<<"-";
        for(auto j=0;j<i.second.size();j++){
            cout<<i.second[j]<<" ";
        }
        cout<<endl;
    }
}

// Given a Binary Tree, print the diagonal traversal of the binary tree.
// Consider lines of slope -1 passing between nodes. Given a Binary Tree, print all diagonal elements in a binary tree belonging to same line.
// for left call on next level so increase distfor right call on same digoanl so do not increase dist
void preorder(Node *root,map<int,vector<int>> &mp,int dist){
    if(!root) return ;    
    mp[dist].push_back(root->data);
    preorder(root->left,mp,dist+1);
    preorder(root->right,mp,dist);
}
vector<int> diagonal(Node *root)
{
    map<int,vector<int>>  mp;
    int dist = 0;
    preorder(root,mp,dist);
    vector<int> ans;
    for(auto i:mp){
        for(auto j : i.second){
            ans.push_back(j);
        }
    }
    return ans;
}

// left view
vector<int> leftview(struct node*root) {
    if(root==NULL) return {};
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
// right view
void rightview(struct node *root, vector<int> &v) {
    if(root==NULL)  return;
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

// top view
void topview(struct node*root)
{
    map<int,int> m;
    queue<pair<struct node*,int>> q;
    q.push(make_pair(root,0));
    while(!q.empty()){
        pair<struct node*,int> cur = q.front();
        q.pop();
        // is there already some value present at given horizontal distance or not (took value which come first in level order traversal so just took value in first time) 
        if(m.find(cur.second)==m.end())     
            m[cur.second]=cur.first->data;
        if(cur.first->left)
            q.push(make_pair(cur.first->left,cur.second-1));
        if(cur.first->right)
            q.push(make_pair(cur.first->right,cur.second+1));
    }
    for(auto itr : m)
        cout<<itr.first<<" ";
}
// bottom view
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


// height
int height(struct node *root)
{
    if(!root) return 0;
    int leftheight = height(root->left);
    int rightheight = height(root->right);
    return 1 + max(leftheight,rightheight);
}
// min height
int minheight(struct node *root)  
{
    if(!root) return 0;
    if(!root->right) return 1+minheight(root->left);
    if(!root->left)  return 1+minheight(root->right);
    return min(minheight(root->left),minheight(root->right))+1;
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

// O(N)  first value of pair shows diameter second value of pair shows height
pair<int,int> diameterFast(struct node* root)
{
    if(!root) return ({0,0});
    pair<int,int> left = diameterFast(root->left);
    pair<int,int> right = diameterFast(root->right);
    int op1 = left.first;
    int op2 = right.first;
    int op3 = left.second + right.second + 1;
    pair<int,int> ans;
    ans.first = max(op1,max(op2,op3));
    ans.second = max(left.second,right.second) + 1;
    return ans;
}

// O(N^2) bcoz height call on every node
//check binary tree is height balanced or not (abs(height of left subtree - height of right subtree) should be less than or equal to 1 for every node  )
bool isbalanced(struct node*root)
{
    if(root==NULL)  return true;
    // check left subtree balance or not
    if(!isbalanced(root->left))  return false;
    // check right subtree balance or not
    if(!isbalanced(root->right)) return false;
    int left = height(root->left);
    int right = height(root->right);
    // check current node balance or not
    if(abs(left-right)<=1)       return true;
    else                         return false;
}

// O(N) solutoin second value shows height 
pair<bool,int> isbalancedFast(struct node*root)
{
    if(root==NULL)  return ({true,0});
    pair<bool,int> left = isbalancedFast(root->left);
    pair<bool,int> right = isbalancedFast(root->right);
    bool leftAns = left.first;
    bool rightAns = right.first;
    bool heightAns = abs(left.second - right.second) <= 1;
    pair<bool,int> ans;
    ans.second = max(left.second,right.second) + 1;
    if(leftAns && rightAns && heightAns) 
        ans.first = true;
    else 
        ans.first = false;
    return ans;
}
// convert given tree into its mirror tree
void mirrortree(struct node *root)
{
    if(!root) return;
    swap(root->left,root->right);
    mirrortree(root->left);
    mirrortree(root->right);
}

struct node* invertTree(struct node* root) {
    if(!root) return NULL;
    swap(root->left,root->right);
    invertTree(root->left);
    invertTree(root->right);
    return root;
} 

// check given 2 trees are identical or not 
bool isIdentical(struct node *r1, struct node *r2)
{
    if(!r1 && !r2) return true;                         //if both null then true
    if((!r1 && r2) || (r1 && !r2)) return false;         //if one null another one is not null then false
    if(r1->data!=r2->data) return false;              // then check root's data if not equal then false
    return isIdentical(r1->left,r2->left) && isIdentical(r1->right,r2->right); // if root's data is equal then check for leftsubtree and rightsubtree
}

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

// check 2 nodes are cousins or not
class Solution {
public:
   TreeNode* getDepthAndParent(TreeNode* root, int val, int depth, int& level) { 
        if (!root) return nullptr;
        if ((root->left && root->left->val == val) || (root->right && root->right->val == val)) {
            level = depth;
            return root;
        }
        TreeNode* left = getDepthAndParent(root->left, val, depth + 1, level);
        if (left) return left;
        TreeNode* right = getDepthAndParent(root->right, val, depth + 1, level);
        if (right) return right;
        return nullptr;
    }
    bool isCousins(TreeNode* root, int x, int y) {
        int x_depth = -1, y_depth = -1;
        TreeNode* x_parent = getDepthAndParent(root, x, 0, x_depth);
        TreeNode* y_parent = getDepthAndParent(root, y, 0, y_depth);
        if (x_depth != y_depth || x_parent == y_parent)
            return false;
        return true;
    }
};

// all paths from root to leaf nodes
void pathutil(struct node *root,vector<vector<int>> &v,vector<int> curr_path)
{
    if(!root) return;
    curr_path.push_back(root->data);
    if(!root->left && !root->right) {
        // v.push_back(curr_path);
        for(int i=0;i<curr_path.size()-1;i++)
            cout << curr_path[i] << " ";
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

// 2nd method (also working for BST)
class Solution {
public:
    bool solve(TreeNode *root, TreeNode * &ans, TreeNode* p, TreeNode* q) {
        if(!root) return false;
        bool leftans = solve(root->left,ans,p,q);
        bool rightans = solve(root->right,ans,p,q);
        // also check if currentNode itself is equal to any of node
        bool self = (root == p || root == q);
        // check if get true from either side or if currentNode's itself is equal to either of them
        if((leftans&&rightans) || (leftans&&self) || (rightans&&self)) {
            ans = root;
        } 
        // return OR of all 3 possible ans bcoz we have to pass true if any condition is true
        return (leftans || rightans || self);
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode *ans = NULL;
        solve(root,ans,p,q);
        return ans;
    }
};


// construct binary tree by preorder and inorder method 1
node* bulid(vector<int> &preorder,vector<int> &inorder,int &preIdx,int Instart,int Inend,map<int,int> &mp) {
    if(Instart>Inend || preIdx>=preorder.size()) return NULL;
    node *root = new node(preorder[preIdx++]);
    int pos = mp[root->data];
    root->left = bulid(preorder,inorder,preIdx,Instart,pos-1,mp);
    root->right = bulid(preorder,inorder,preIdx,pos+1,Inend,mp);
    return root;
}
node* buildTree(vector<int>& preorder, vector<int>& inorder) {
    int preIdx = 0;
    map<int,int> mp;
    for(int i=0;i<inorder.size();i++)
        mp.insert({inorder[i],i});
    return bulid(preorder,inorder,preIdx,0,inorder.size()-1,mp);
}

// construct binary tree by preorder and inorder method 2
TreeNode* bulid(vector<int> &preorder,vector<int> &inorder,int prestart,int preend,int instart,int inend,map<int,int> &mp)
{
    if(prestart > preend || instart > inend) return NULL;
    TreeNode *node = new TreeNode(preorder[prestart]);
    int inrootidx = mp[node->val]; 
    int numsleft = inrootidx - instart;
    node->left = bulid(preorder,inorder,prestart+1,prestart+numsleft,instart,inrootidx-1,mp);
    node->right = bulid(preorder,inorder,prestart+numsleft+1,preend,inrootidx+1,inend,mp);
    return node;
}
TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
    map<int,int> mp;
    for(int i=0;i<inorder.size();i++)
        mp.insert({inorder[i],i});
    return bulid(preorder,inorder,0,preorder.size()-1,0,inorder.size()-1,mp);
}

// construct binary tree by postorder and inorder method 1 
node* bulid(vector<int> &inorder,vector<int> &postorder,int Instart,int Inend,int &postIdx,map<int,int> &mp)
{ 
    if(Instart>Inend || postIdx<0) return NULL;
    node *root = new node(postorder[postIdx--]);
    int pos = mp[root->data]; 
    // build right firstbcoz of post order traversal [L-R-N]
    root->right = bulid(inorder,postorder,pos+1,Inend,postIdx,mp);
    root->left = bulid(inorder,postorder,Instart,pos-1,postIdx,mp);
    return root;
}
node* buildTree(vector<int>& inorder, vector<int>& postorder) {
    int postIdx = postorder.size()-1;
    map<int,int> mp;
    for(int i=0;i<inorder.size();i++)
        mp.insert({inorder[i],i});
    return bulid(inorder,postorder,0,inorder.size()-1,postIdx,mp);   
}

// construct binary tree by postorder and inorder method 2 
TreeNode* bulid(vector<int> &postorder,vector<int> &inorder,int poststart,int postend,int instart,int inend,map<int,int> &mp)
{
    if(poststart > postend || instart > inend) return NULL;
    TreeNode *node = new TreeNode(postorder[postend]);
    int inrootidx = mp[node->val]; 
    int numsleft = inrootidx - instart;
    node->left = bulid(postorder,inorder,poststart,poststart+numsleft-1,instart,inrootidx-1,mp);
    node->right = bulid(postorder,inorder,poststart+numsleft,postend-1,inrootidx+1,inend,mp);
    return node;
}
TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
    map<int,int> mp;
    for(int i=0;i<inorder.size();i++)
        mp.insert({inorder[i],i});
    return bulid(postorder,inorder,0,postorder.size()-1,0,inorder.size()-1,mp);   
}

// construct binary tree by preorder and postorder (pepcoding)
class Solution {
public:
    TreeNode *helper(vector<int> &pre,int pre_start,int pre_end,vector<int> &post,int post_start,int post_end,map<int,int> &mp) {
        if(pre_start > pre_end)    return NULL;
        TreeNode *root = new TreeNode(pre[pre_start]);
        // if length = 1 then next element doesnot exist so check for this case 
        if(pre_start == pre_end)   return root;
        // find index of just next element 
        int index = mp[pre[pre_start+1]];
        // find how many elements before this element in post order 
        int len = index - post_start + 1;
        root->left = helper(pre,pre_start+1,pre_start+len,post,post_start,index,mp);
        root->right = helper(pre,pre_start+len+1,pre_end,post,index+1,post_end-1,mp);
        return root;
    }
    TreeNode* constructFromPrePost(vector<int>& pre, vector<int>& post) {
        map<int,int> mp;
        for(int i=0;i<post.size();i++)
            mp.insert({post[i],i});
        return helper(pre,0,pre.size()-1,post,0,post.size()-1,mp);
    }
};

// construct binary tree by linklist method 1
void convert(Node *head, TreeNode *&root) {
    queue<TreeNode*> q;
    root = new TreeNode(head->data);
    q.push(root);
    while(!q.empty()) {
        TreeNode *curr = q.front();
        q.pop();
        if(head->next) {
            curr->left = new TreeNode(head->next->data);
            q.push(curr->left);
            head = head->next;
        }
        if(head->next) {
            curr->right = new TreeNode(head->next->data);
            q.push(curr->right);
            head = head->next;
        }
    }    
}

// construct binary tree by linklist method 2
void convert(Node *head, TreeNode *&root) {
    vector<TreeNode *> tree;
    root = new TreeNode(head->data);
    tree.push_back(root);
    Node *temp = head->next;
    while(temp) {
        TreeNode *newnode = new TreeNode(temp->data);
        tree.push_back(newnode);
        temp = temp->next;
    }
    int n = tree.size();
    for(int i=0;i<=n/2;i++) {
        if(2*i+1 < n)
            tree[i]->left = tree[2*i+1];
        if(2*i+2 < n)
            tree[i]->right = tree[2*i+2];
    }
}

// given 2 nodes check they have same path from root to thierself or not 
// method 1 -> find lca then find path form lca to these nodes and check are those paths same or not 
// method 2 -> find lca now check lca will defenitely will be equal to any of one means they have same path if lca is not equal to any of one node means they dont have same path


// given a binary tree count number of nodes in it
// ist approch ->  any simple traversal and count++ for every node 
// 2nd approch ->  we know for a complete binary tree total nodes = 2^height-1
// so we will use this property 
// we will check for every subtree is it complete binary tree if yes then return 2^height-1
// check = if its right height == its left height
int leftHeight(TreeNode *node){
    int count = 0;
    while(node){
        node = node->left;
        count++;
    }
    return count;
}
int rightHeight(TreeNode *node){
    int count = 0;
    while(node){
        node = node->right;
        count++;
    }
    return count;
}
int solve(TreeNode *root){
    if(!root) return 0;
    int lh = leftHeight(root);
    int rh = rightHeight(root);
    if(lh == rh) 
        return pow(2,lh)-1;
    else 
        return 1+solve(root->left)+solve(root->right); 
}

// given 2 nodes find dist between these 
// first find lca then find dist from lca to that node and then final dist
class Solution{
    public:
    Node *lca(Node *root,int a,int b) {
        if(root==nullptr or root->data==a or root->data==b)  return root;
        Node *left=lca(root->left,a,b);
        Node *right=lca(root->right,a,b);
        if(left==nullptr) return right;
        else if(right==nullptr) return left;
        else return root;
    }
    int solve(Node *root,int a) {
        if(root==nullptr) return 0;
        if(root->data==a) return 1;
        int x=solve(root->left,a);
        int y=solve(root->right,a);
        if(!x and !y) return 0;
        return x+y+1;
    }
    int findDist(Node* root, int a, int b) {
        Node *LCA=lca(root,a,b);
        int x=solve(LCA,a);
        int y=solve(LCA,b);
        return x+y-2;
    }
};

// check given Subtree is present in Tree or not  O(M*N)
class Solution {
public:
    bool isIdentical(struct node *r1, struct node *r2){
        if(!r1 && !r2) return true;                        
        if((!r1 && r2) || (r1 && !r2)) return false;        
        if(r1->data!=r2->data) return false;            
        return isIdentical(r1->left,r2->left) && isIdentical(r1->right,r2->right); 
    }
    bool isSubtree(TreeNode* s, TreeNode* t) {
        if (!s) return false;
        if (isIdentical(s, t)) return true;
        return isSubtree(s->left, t) || isSubtree(s->right, t);
    }
};


// check given subtree is present in tree or not optimize approch
// we can find serlization of binary tree and given subtree
// if subtree is present in binary tree then its serilization will also present in binary tree's serilization  so check for subtree's serilization in binary tree's seriliazation 


//  maximum width 
// The maximum width of a tree is the maximum width among all levels.
// The width of one level is defined as the length between the end-nodes (the leftmost and rightmost non-null nodes), where the null nodes between the end-nodes that would be present in a complete binary tree extending down to that level are also counted into the length calculation
class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {
        if (!root) return 0;
        queue<pair<TreeNode*, unsigned long long>> q;
        q.push({root, 0});
        int ans = 0;
        while (!q.empty()) {
            int n = q.size();
            unsigned long long minIndexValueOfCurrentLevel = q.front().second;
            unsigned long long first = 0, last = 0;
            for (int i = 0; i < n; i++) {
                auto ele = q.front();
                q.pop();
                // Normalize the index to prevent overflow 
                // making index as 0,1,2,3, again in each level 
                // just need to subtract minial index value of level from each node's index value of that level 
                unsigned long long curIndexOfNode = ele.second - minIndexValueOfCurrentLevel;
                if (i == 0) first = curIndexOfNode;
                if (i == n - 1) last = curIndexOfNode;
                if (ele.first->left)
                    q.push({ele.first->left, curIndexOfNode * 2 + 1});
                if (ele.first->right)
                    q.push({ele.first->right, curIndexOfNode * 2 + 2});
            }
            ans = max(ans, (int)(last - first + 1));
        }
        return ans;
    }
};


// 2nd method use 2i,2i+1 as index then we do not need to normalize index values 
// bcoz left value is 2*i so it will always start from 0 only   
// id's will be always from (0 to ..) for any level 
class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {
        if (!root) return 0;
        using ULL = unsigned long long;
        int ans = 0;
        queue<pair<TreeNode*, ULL>> q;
        q.push({root, 0});
        while (!q.empty()) {
            int size = q.size();
            ULL first = 0, last = 0;
            for (int i = 0; i < size; i++) {
                TreeNode* node = q.front().first;
                ULL cur_id = q.front().second;  
                q.pop();
                if (i == 0) first = cur_id;
                if (i == size - 1) last = cur_id;
                if (node->left) q.push({node->left, cur_id * 2});
                if (node->right) q.push({node->right, cur_id * 2 + 1});
            }
            ans = max(ans, (int)(last - first + 1));
        }
        return ans;
    }
};


// sum tree means root->data = leftsubtree all nodes's data' sum + rightsubtree all nodes's data's sums
// check given tree is a isSumTree or not method 1
class Solution {
    public:
    int findSum(Node *root){
        if(!root) return 0;
        int left = findSum(root->left);
        int right = findSum(root->right);
        return root->data + left + right;   
    }
    bool isSumTree(Node* root) {
        if(!root) return true;
        if(!root->left && !root->right) return true;
        bool leftAns = isSumTree(root->left);
        bool rightAns = isSumTree(root->right);
        int leftSum = findSum (root->left);
        int rightSum = findSum(root->right);
        bool currAns = root->data == (leftSum + rightSum) ;
        return leftAns && rightAns && currAns;
    }
};
// method 2 optimized with pair
class Solution{
    public:
    pair<bool,int> isSumTreeFast(Node *root){
        if(!root) {
            pair<bool,int> p = {true,0};
            return p;
        }
        if(!root->left && !root->right){
            pair<bool,int> p = {true,root->data};
            return p;
        }
        pair<bool,int> left = isSumTreeFast(root->left);
        pair<bool,int> right = isSumTreeFast(root->right);
        bool leftAns = left.first;
        bool rightAns = right.first;
        bool currAns = root->data == left.second + right.second;
        pair<bool,int> ans ;
        ans.second = left.second + right.second + root->data;
        if(leftAns && rightAns && currAns)
            ans.first = true;
        else 
            ans.first = false;
        return ans;
    }
    bool isSumTree(Node* root) {
        if(!root) return true;
        pair<bool,int> ans = isSumTreeFast(root);
        return ans.first;
    }
};


// bulid sum tree root->val = all left subtree nodes's values sum + all right subtree node's values sum + root->val
int bulidSumTree(struct node *root){
    if(root==NULL) return 0;
    int leftsum = bulidSumTree(root->left);
    int rightsum = bulidSumTree(root->right);
    int val = root->data+leftsum+rightsum;
    root->data = leftsum+rightsum;    
    return val;
}

// k distance nodes 
// Given a binary tree, a target node in the binary tree, and an integer value k, find all the nodes that are at distance k from the given target node. No parent pointers are available.
class Solution {
public:
    void markParent(TreeNode *root,unordered_map<TreeNode *,TreeNode *> &parent) {
        queue<TreeNode *> q;
        q.push(root);
        while(!q.empty()){
            TreeNode * current = q.front();
            q.pop();
            if(current->left){
                parent[current->left]=current;
                q.push(current->left);
            }
            if(current->right){
                parent[current->right]=current;
                q.push(current->right);
            }
        }
    }
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        unordered_map<TreeNode *,TreeNode *> parent;
        markParent(root,parent);
        unordered_map<TreeNode *,bool> visited;
        queue<TreeNode *> q;
        q.push(target);
        visited[target]=true;
        int curr_dis = 0;
        while(!q.empty()){
            if(curr_dis == k) break;
            curr_dis++;
            int size = q.size();
            for(int i=0;i<size;i++){
                TreeNode *current = q.front();
                q.pop();
                if(current->left && !visited[current->left]){
                    visited[current->left]=true;
                    q.push(current->left);
                }
                if(current->right && !visited[current->right]){
                    visited[current->right]=true;
                    q.push(current->right);
                }
                if(parent[current] && !visited[parent[current]]){
                    visited[parent[current]]=true;
                    q.push(parent[current]);
                }
            }
        }
        vector<int> ans;
        while(!q.empty()){
            TreeNode *current = q.front();
            q.pop();
            ans.push_back(current->val);
        }
        return ans;
    }
};

// minimum time to burn whole binary tree - (based on same concept like k distance nodes)
class Solution {
  public:
    Node* findParentAndTarget(Node *root,int target,map<Node*,Node*> &parent){
        Node *res = NULL;
        queue<Node*> q;
        q.push(root);
        parent[root] = NULL;
        while(!q.empty()){
            Node *front = q.front();
            q.pop();
            if(front->data == target){
                res = front;
            }
            if(front->left){
                parent[front->left] = front;
                q.push(front->left);
            }
            if(front->right){
                parent[front->right] = front;
                q.push(front->right);
            }
        }
        return res;
    }
    int burnTree(map<Node*,Node*> &parent,Node *targetNode){
        map<Node*,bool> vis;
        queue<Node *> q;
        q.push(targetNode);
        vis[targetNode] = true;
        int ans = 0;
        while(!q.empty()){
            int flag = 0;
            int size = q.size();
            for(int i=0;i<size;i++){
                Node *front = q.front();
                q.pop();
                if(front->left && !vis[front->left]){
                    flag = 1;
                    vis[front->left] = true;
                    q.push(front->left);
                }
                if(front->right && !vis[front->right]){
                    flag = 1;
                    vis[front->right] = true;
                    q.push(front->right);
                }
                if(parent[front] && !vis[parent[front]]) {
                    flag = 1;
                    vis[parent[front]] = true;
                    q.push(parent[front]);
                }
            }
            if(flag == 1) ans++;
        }
        return ans;
    }
    int minTime(Node* root, int target) 
    {
        map<Node*,Node*> parent;
        Node *targetNode = findParentAndTarget(root,target,parent);
        int ans = burnTree(parent,targetNode);
        return ans;
    }
};

// Morris Traversal inorder = left root right
vector<int> morrisInorder(struct node *root) {
    vector<int> inorder;
    struct node *curr = root;
    while(curr){
        // ist case when left is null only right part exist
        if(!curr->left){
            inorder.push_back(curr->data);
            curr = curr->right;
        }
        // before moving to left part make a thread right most node in left subtree will point to curr node by this thread
        else{
            struct node *temp = curr->left;
            // temp->right!=curr condition for checking already exist threads when we move further 
            while(temp->right && temp->right!=curr){
                temp = temp->right;
            }
            // making the thread by temp->right=curr and move curr in left part 
            if(!temp->right){
                temp->right = curr;
                curr = curr->left;
            }
            // else now it is the case in which thread already exist and now same thread again came in picture so now this time destroy this thread and move in right part 
            else{
                temp->right = NULL;
                inorder.push_back(curr->data);
                curr = curr->right;
            }
        }
    }
    return inorder;
}

// Morris Traversal preorder = root left right
// only one line change from inorder code
// just push data while we are on root means while making threads 
vector<int> morrisPreorder(struct node *root)
{
    vector<int> preorder;
    struct node *curr = root;
    while(curr){
        if(!curr->left){
            preorder.push_back(curr->data);
            curr = curr->right;
        }
        else{
            struct node *temp = curr->left;
            while(temp->right && temp->right!=curr){
                temp = temp->right;
            }
            if(!temp->right){
                temp->right = curr;
                preorder.push_back(curr->data);
                curr = curr->left;
            }
            else{
                temp->right = NULL;
                curr = curr->right;
            }
        }
    }
    return preorder;
}

// Morris Traversal postorder = left right root
// same like preorder just positions changes means whatever we were doing for left here do for right and same vice versa for right
// and in the end we have to reverse the vector 
vector<int> morrisPostorder(struct node *root)
{
    vector<int> postorder;
    struct node *curr = root;
    while(curr){
        if(!curr->right){
            postorder.push_back(curr->data);
            curr = curr->left;
        }
        else{
            struct node *temp = curr->right;
            while(temp->left && temp->left!=curr){
                temp = temp->left;
            }
            if(!temp->left){
                temp->left = curr;
                postorder.push_back(curr->data);
                curr = curr->right;
            }
            else{
                temp->left = NULL;
                curr = curr->left;
            }
        }
    }
    reverse(postorder.begin(),postorder.end());
    return postorder;
}

// flatten binary tree to linklist 
// recursive solution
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
// morris travesal solution 
void flattenMorris(struct node* root){
    if(!root) return;
    struct node* curr = root;
    while(!curr){
        if(curr->left){
            struct node *pred = curr->left;
            while(pred->right)
                pred = pred->right;
            
            pred->right = curr->right;
            curr->right = curr->left;
            curr->left = NULL;
        }
        curr = curr->right;
    }
}

// binary tree to doubly link list
void bulidlinklist(struct node *root, struct node* &head, struct node* &tail){
    if(root==NULL) return;
    bulidlinklist(root->left,head,tail); // inorder so first call on left subtree
    if(head==NULL){
        head = root;
    }
    else{
        root->left = tail;
        tail->right = root;
    }
    tail=root;
    bulidlinklist(root->right,head,tail);
}
int main() {
    struct node *head=NULL,*tail=NULL;
    bulidlinklist(root,head,tail);
}

// binary tree leaf nodes to doubly link list 
Node* solve(Node*root,Node* &head,Node* &tail){
    if(root==NULL) return NULL;
    if(root->left==NULL&&root->right==NULL) {
        if(head==NULL){
           head=root;
        }
        else{
            root->left=tail;
           tail->right=root;   
        }
       tail=root;
       return NULL;
    }
   root->left = solve(root->left,head,tail);
   root->right = solve(root->right,head,tail);
   return root;
}
Node * convertToDLL(Node *root){
    Node* head=NULL;
    Node* tail;
    solve(root,head,tail);
    return head;
}

// serialization and deseralization
class Codec {
public:
    //seralization - preOrder traversal
    void serializeIt(TreeNode*root,string &str){
        if(!root){
           str.push_back('#');
           return;
        }
        str.append(to_string(root->val)+",");
        serializeIt(root->left,str);
        serializeIt(root->right,str);  
    }
    string serialize(TreeNode* root) {
        string str="";
        serializeIt(root,str);
        return str;
    }
    //deseralization
    int idx=0;    
    TreeNode* deserializeIt(string &str){
        if(str.length() == 0) return NULL;
        if(str[0] == '#') {
            str = str.substr(1);
            return NULL;
        }
        int pos = 0;
        string no = "";
        while(str[pos]!=','){
            no += str[pos];
            pos++;
        }
        TreeNode* root = new TreeNode(stoi(no));
        str = str.substr(pos+1);
        root->left = deserializeIt(str);
        root->right = deserializeIt(str);
        return root;
    }
    TreeNode* deserialize(string str) {
        return deserializeIt(str);
    }
};

// check for a duplicate subtree in a binary tree - (serialization/deserialization)
string isDuplicate(struct node *root,map<string,int> &mp){
    if(!root){
        return "$";
    }
    string str="";
    if(!root->left && !root->right){
        str+=to_string(root->data);
        return str;
    }
    str+=to_string(root->data);
    str+=isDuplicate(root->left,mp);
    str+=isDuplicate(root->right,mp);

    mp[str]++;
    return str;
}
bool check(struct node *root) {
    map<string,int> mp;
    isDuplicate(root,mp);
    for(auto i:mp){
       if(i.second>=2){
           // duplicate present 
           return true;
       }
    }
    // duplicate not present
    return false;
    
    // to print that duplicate subtrees of size greater then 2 
    // for(auto i:mp){
    //     if(i.second>=2){ 
    //         cout<<i.first;
    //     }
    //     cout<<endl;
    // }
}

// A path in a binary tree is a sequence of nodes where each pair of adjacent nodes in the sequence has an edge connecting them. A node can only appear in the sequence at most once. Note that the path does not need to pass through the root.
// The path sum of a path is the sum of the node's values in the path.
// Given the root of a binary tree, return the maximum path sum of any non-empty path.
class Solution {
public:
    int solve(TreeNode *root, int &ans) {
        if(!root) return 0;
        int leftMaxSum =  max(0,solve(root->left,ans));
        int rightMaxSum = max(0,solve(root->right,ans));
        ans = max(ans,leftMaxSum+rightMaxSum+root->val);
        // we can not choose both path only can take one so choose max one 
        return max(leftMaxSum,rightMaxSum)+root->val;
    }
    int maxPathSum(TreeNode* root) {
        int ans = INT_MIN;
        solve(root,ans);
        return ans;
    }
};
// 2nd method code with alisha
class Solution {
public:
    int solve(TreeNode *root,int &res) {
        if(!root) return 0;
        int leftsum = solve(root->left,res);
        int rightsum = solve(root->right,res);
        int straightPath = max(max(leftsum,rightsum)+root->val,root->val);
        int curvedPath = max(straightPath,leftsum+rightsum+root->val);
        res = max(curvedPath,res);
        // we can not return curved path bcoz it is invalid if we add more nodes in upper side in this path so return straigth path
        return straightPath;
    }
    int maxPathSum(TreeNode* root) {
        if(!root) return 0;
        int res = INT_MIN;
        solve(root,res);
        return res; 
    }
};


// k sum paths path sum III on leetcode 
// Given the root of a binary tree and an integer targetSum, return the number of paths where the sum of the values along the path equals targetSum.
// The path does not need to start or end at the root or a leaf, but it must go downwards (i.e., traveling only from parent nodes to child nodes).
// method 1
class Solution {
public:
    void solve(TreeNode *root,int k,int &count, vector<int> &curr){
        if(!root) return;
        curr.push_back(root->val);
        long long int sum = 0;
        // always traverse from end bcoz in midway if we found sum==k then we can increase count
        for(int i=curr.size()-1;i>=0;i--){
            sum += curr[i];
            if(sum == k)
                count++;
        }
        solve(root->left,k,count,curr);
        solve(root->right,k,count,curr);  
        curr.pop_back();
    }
    int pathSum(TreeNode* root, int k) {
        vector<int> curr;
        int count = 0;
        solve(root,k,count,curr);
        return count;
    }
};
// method 2
class Solution {
public:
    int count=0;
    unordered_map<int,int> sum;
    void solve(TreeNode *root,int &targetSum,int currSum) {
        if(!root) return ;
        currSum+=root->val;
        if(sum.find(currSum - targetSum) != sum.end())         
            count += sum[currSum - targetSum];
        sum[currSum]++;
        solve(root->left, targetSum, currSum);
        solve(root->right, targetSum, currSum);
        sum[currSum]--; 
    }
    int pathSum(TreeNode* root, int targetSum) {
        if(!root) return 0;
        sum[0]=1;
        solve(root,targetSum,0);
        return count;
    }
};

// 1530. Number of Good Leaf Nodes Pairs
// You are given the root of a binary tree and an integer distance. A pair of two different leaf nodes of a binary tree is said to be good if the length of the shortest path between them is less than or equal to distance.
// Return the number of good leaf node pairs in the tree.
class Solution {
public:
    int result=0;
    vector<int>dfs(TreeNode*root,int d){
        if(!root) return {};
        if(!root->left && !root->right) return {1};
        auto left = dfs(root->left,d);
        auto right = dfs(root->right,d);
        for(auto x:left)
            for(auto y:right)
                if(x+y<=d)result++;
        vector<int>v;
        for(auto x:left)
            v.push_back(x+1);
        for(auto x:right)
            v.push_back(x+1);
        return v;
    }
    int countPairs(TreeNode* root, int distance) {
        dfs(root,distance);
        return result;
    }
};

// given a binary tree make it a kind of bst which follow child sum property
// property => root->data = its child's data's addition 
// child sum property striver solution
void solve(TreeNode *root) {
    if(!root) return;
    // whlie going down in tree just make root's value = child's value's sum 
    int childSum = 0;
    if(root->left)  childSum += root->left->val;
    if(root->right) childSum += root->right->val;
    // if childsum is bigger then root->data then make root->data  = childsum
    if(childSum >= root->val) 
        root->val = childSum;
    // else make both child's value equal to root->data 
    else {
        if(root->left) root->left->val = root->data;
        if(root->right) root->right->val = root->data;
    }

    // now call for left and right subtrees 
    solve(root->left);
    solve(root->right);

    // while going back make root->data = child's value's sum
    int total = 0;
    if(root->left) total += root->left->val;
    if(root->right) total += root->right->val;
    if(root->left or root->right) root->val = total;
}
TreeNode* convertBst(TreeNode *root){
    solve(root);
    return root;
}

// kth ancestor 
// Given a binary tree of size  N, a node and a positive integer k., Your task is to complete the function kthAncestor(), the function should return the kth ancestor of the given node in the binary tree. If there does not exist any such ancestor then return -1.
Node* solve(Node *root,int &k,int node){
    if(!root) return NULL;
    if(root->data == node) return root;
    Node *leftAns = solve(root->left,k,node);
    Node *rightAns  = solve(root->right,k,node);
    if(leftAns!=NULL && rightAns==NULL){
        k--;
        if(k==0){
            // answer lock
            k=INT_MAX;
            return root;
        }
        return leftAns;
    }
    if(leftAns==NULL && rightAns!=NULL){
        k--;
        if(k==0){
            // answer lock
            k=INT_MAX;
            return root;
        }
        return rightAns;
    }
    return NULL;
}
int kthAncestor(Node *root, int k, int node)
{
    // k>=1 if root->data == node we can not move upside so -1
    if(root->data == node) return -1;
    Node *ans =  solve(root,k,node);
    // if ans->data == node and k>0 we can not move up so -1
    if(ans == NULL || ans->data == node) return -1;
    else            return ans->data;
    
}


// Populate each next pointer to point to its next right node. If there is no next right node, the next pointer should be set to NULL. Initially, all next pointers are set to NULL.
// ist method - dry run for better understanding
class Solution {
public:
    void solve(Node* root) {
        if(!root || !root->left && !root->right) return;
        if(root->left && root->right) {
            root->left->next = root->right;
        }
        if(root->next) {
            root->right->next = root->next->left;
        }   
        else {
            root->right = NULL;
        }
        solve(root->left);
        solve(root->right);
    }
    Node* connect(Node* root) {
        if(!root || !root->left && !root->right) return root;
        root->next = NULL;
        solve(root);
        return root;
    }
};

// 2nd method - T.C-O(N) ,S.C-O(N)
class Solution {
public:
    Node* connect(Node* root) {
        if(!root) return NULL;
        queue<Node*> q;
        q.push(root);
        while(!q.empty()){
            Node *dummyNode = new Node(0);
            int sz = q.size();
            for(int i=0;i<sz;i++){
                Node *curr = q.front();
                q.pop();
                dummyNode->next=curr;
                dummyNode=dummyNode->next;
                if(curr->left) q.push(curr->left);
                if(curr->right) q.push(curr->right);
            }
        }
        return root;
    }
};

// 1339. Maximum Product of Splitted Binary Tree
// Given the root of a binary tree, split the binary tree into two subtrees by removing one edge such that the product of the sums of the subtrees is maximized.
// Return the maximum product of the sums of the two subtrees. Since the answer may be too large, return it modulo 109 + 7.
// first find total sum 
// now traverse then we have 3 options for a node choose max one from those 
// 3 parts for a node upper,left,right find sum of all 3 parts and make combos of 2-2 and find product with the remaining one 
class Solution {
public:
    long long int total = 0;
    long long int ans = 0;
    long long int findSum(TreeNode *root){
        if(!root) return 0;
        return findSum(root->left)+findSum(root->right)+root->val;
    }
    long long int solve(TreeNode *root){
        if(!root) return 0;
        long long int l = solve(root->left);
        long long int r = solve(root->right);
        long long int u = total - l - r - root->val;
        long long int op1 = u*(l+r+root->val);
        long long int op2 = l*(u+r+root->val);
        long long int op3 = r*(l+u+root->val);
        ans = max(ans,max(op1,max(op2,op3)));
        return l+r+root->val;
    }
    
    int maxProduct(TreeNode* root) {
        total = findSum(root);
        solve(root);
        return ans%1000000007;
    }
};

// distributeCoins
// You are given the root of a binary tree with n nodes where each node in the tree has node.val coins. There are n coins in total throughout the whole tree.
// In one move, we may choose two adjacent nodes and move one coin from one node to another. A move may be from parent to child, or from child to parent.
// Return the minimum number of moves required to make every node have exactly one coin.
class Solution {
public:
    int ans = 0;
    int solve(TreeNode *root) {
        if(!root) return 0;
        int left = solve(root->left);
        int right = solve(root->right);
        ans += abs(left) + abs(right);
        return left + right + root->val - 1;
    }
    int distributeCoins(TreeNode* root) {
        solve(root);
        return ans;
    }
};

// 968. Binary Tree Cameras
// You are given the root of a binary tree. We install cameras on the tree nodes where each camera at a node can monitor its parent, itself, and its immediate children.
// Return the minimum number of cameras needed to monitor all nodes of the tree.
//pepcoding solution 
// -1 need of camera, 0  have a camera, 1 covered
class Solution {
public:
    int camera=0;
    int helper(TreeNode* root){
        if(root==NULL) return 1;
        int lchild = helper(root->left);
        int rchild = helper(root->right);
        // if any child need camera then put a camera here and return 0 means have a camera
        if(lchild==-1 || rchild==-1){
            camera++;
            return 0;
        }
        // if any child have a camera means i am covered so return 1 
        if(lchild==0 || rchild==0) return 1;
        
        // else need a camera
         return -1;
    }
    int minCameraCover(TreeNode* root) {
       if(helper(root)==-1) {
           camera++;
       }
       return camera;
    }
};


// 1372. Longest ZigZag Path in a Binary Tree
// You are given the root of a binary tree. A ZigZag path for a binary  tree is defined as follow:
// Choose any node in the binary tree and a direction (right or left). If the current direction is right, move to the right child of the current node; otherwise, move to the left child. Change the direction from right to left or from left to right.
// Repeat the second and third steps until you can't move in the tree. Zigzag length is defined as the number of nodes visited - 1. (A single node has a length of 0).
// Return the longest ZigZag path contained in that tree.

class Solution {
public:
    int maxPath;
    void dfs(TreeNode *root,bool goLeft, int pathCovered){
        if(!root) return;
        maxPath = max(maxPath,pathCovered);
        if(goLeft){
            dfs(root->left,false,pathCovered+1);
            dfs(root->right,true,1);
        }
        else{
            dfs(root->left,false,1);
            dfs(root->right,true,pathCovered+1);
        }
    }
    int longestZigZag(TreeNode* root) {
        maxPath = 0;
        dfs(root,false,0);
        dfs(root,true,0);
        return maxPath;
    }
};

// 1026. Maximum Difference Between Node and Ancestor
// Given the root of a binary tree, find the maximum value v for which there exist different nodes a and b where v = |a.val - b.val| and a is an ancestor of b.
// A node a is an ancestor of b if either: any child of a is equal to b or any child of a is an ancestor of b.

// ist method  (postorder)
class Solution {
public:
    int ans = INT_MIN;
    void solve(TreeNode *root,int mn,int mx){
        if(!root) return;
        if(root->left){
            mx = max(mx, root->val);
            mn = min(mn, root->val);
            solve(root->left,mn,mx);
        }
        if(root->right){
            mx = max(mx, root->val);
            mn = min(mn, root->val);
            solve(root->right,mn,mx);
        }
        ans = max(ans,max(abs(mx-root->val),abs(mn-root->val)));
    }
    
    int maxAncestorDiff(TreeNode* root) {
        int mn=INT_MAX,mx=INT_MIN;
        solve(root,mn,mx);
        return ans;
    }
};


// max sum of non adjcent nodes (dp with trees)
// Given a binary tree with a value associated with each node, we need to choose a subset of these nodes such that sum of chosen nodes is maximum under a constraint that no two chosen node in subset should be directly connected that is, if we have taken a node in our sum then we can’t take its any children or parents in consideration and vice versa.
class Solution{
  public:
    
    unordered_map<Node*,int> mp;
    int getMaxSum(Node *root) 
    {
        if(!root) return 0;
        if(mp[root]) return mp[root];
        // case 1 include current node  call grandchildren of current node
        int withIncludeSum = root->data;
        if(root->left) {
            withIncludeSum += (root->left->left);
            withIncludeSum += (root->left->right);
        }
        if(root->right) {   
            withIncludeSum += (root->right->left);
            withIncludeSum += (root->right->right);
        }

        // case2 without include current node call children of current node
        int withoutIncludeSum =  getMaxSum(root->left) + getMaxSum(root->right);

        return mp[root] = max(withIncludeSum,withoutIncludeSum);

    }
};