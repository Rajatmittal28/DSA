
// iterative travsal of trees 
// tc - O(N)
// sc - O(1)


#include<bits/stdc++.h>
using namespace std;

struct node{
    int data;
    struct node *left;
    struct node *right;
};

struct node* newnode(int data){
    struct node *temp = new node();
    temp->data = data;
    temp->left = NULL;
    temp->right = NULL;
    return temp;
}

struct node * insert(struct node *root, int data){
    if(root==NULL)
        return newnode(data);
    if(root->data > data){
        root->left = insert(root->left,data);
    }
    else{
        root->right = insert(root->right,data);
    }
    return root;
}


// inorder = left root right
vector<int> morrisInorder(struct node *root)
{
    vector<int> inorder;
    struct node *curr = root;
    while(curr){
        if(!curr->left){
            inorder.push_back(curr->data);
            curr = curr->right;
        }
        else{
            struct node *temp = curr->left;
            while(temp->right && temp->right!=curr){
                temp = temp->right;
            }
            if(!temp->right){
                temp->right = curr;
                curr = curr->left;
            }
            else{
                temp->right = NULL;
                inorder.push_back(curr->data);
                curr = curr->right;
            }
        }
    }
    return inorder;
}


//preorder = root left right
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



// postorder = left right root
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

    vector<int> in = morrisInorder(root);
    vector<int> pre = morrisPreorder(root);
    vector<int> post = morrisPostorder(root);


    cout<<"inorder - ";
    for(auto i : in) cout<<i<<" ";

    cout<<endl;
    
    cout<<"preorder - ";
    for(auto i : pre) cout<<i<<" ";

    cout<<endl;
    cout<<"postorder - ";
    for(auto i : post) cout<<i<<" ";

}


