// C++ code to find floor of a key in BST
#include <bits/stdc++.h>
using namespace std;

/*Structure of each Node in the tree*/
struct Node {
	int data;
	Node *left, *right;
};

/*This function is used to create and
initializes new Nodes*/
Node* newNode(int key)
{
	Node* temp = new Node;
	temp->left = temp->right = NULL;
	temp->data = key;
	return temp;
}

/* This function is used to insert
new values in BST*/
Node* insert(Node* root, int key)
{
	if (!root)
		return newNode(key);
	if (key < root->data)
		root->left = insert(root->left, key);
	else
		root->right = insert(root->right, key);
	return root;
}

/*This function is used to find floor of a key*/
int floor(Node* root, int key)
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

int main()
{
	/* Let us create following BST
			7
			/ \
		5	 10
		/ \ / \
		3 6 8 12 */
	Node* root = NULL;
	root = insert(root, 7);
	insert(root, 10);
	insert(root, 5);
	insert(root, 3);
	insert(root, 6);
	insert(root, 8);
	insert(root, 12);
	cout << floor(root, 9) << endl;
	return 0;
}
