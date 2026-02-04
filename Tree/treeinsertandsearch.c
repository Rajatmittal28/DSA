#include<stdio.h>  
#include<stdlib.h> 

struct node 
{ 
	int key; 
	struct node *left, *right; 
}; 

// A utility function to create a new BST node 
struct node *newNode(int item) 
{ 
	struct node *temp = (struct node *)malloc(sizeof(struct node)); 
	temp->key = item; 
	temp->left = temp->right = NULL; 
	return temp; 
} 

// A utility function to do inorder traversal of BST 
void inorder(struct node *root) 
{ 
	if (root != NULL) 
	{ 
		inorder(root->left); 
		printf("%d \n", root->key); 
		inorder(root->right); 
	} 
} 

/* A utility function to insert a new node with given key in BST */
struct node* insert(struct node* node, int key) 
{ 
	if (node == NULL) return newNode(key); 
	if (key < node->key) 
		node->left = insert(node->left, key); 
	else if (key > node->key) 
		node->right = insert(node->right, key); 
	return node; 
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



// Driver Program to test above functions 
int main() 
{ 
	/* Let us create following BST 
		  50 
		/	 \ 
		30	  70 
		/ \   / \ 
	   20 40 60 80 */
	struct node *root = NULL; 
	root = insert(root, 50); 
	insert(root, 30); 
	insert(root, 20); 
	insert(root, 40); 
	insert(root, 70); 
	insert(root, 80); 

    search(root, 60);
	// print inoder traversal of the BST  inorder preorder postorder are kind of dfs in tree
	inorder(root);                    
	insert(root, 60); 


	return 0; 
} 






// // C++ program of iterative traversal based method to 
// // find common elements in two BSTs. 
// #include<iostream> 
// #include<stack> 
// using namespace std; 

// // A BST node 
// struct Node 
// { 
// 	int key; 
// 	struct Node *left, *right; 
// }; 

// // A utility function to create a new node 
// Node *newNode(int ele) 
// { 
// 	Node *temp = new Node; 
// 	temp->key = ele; 
// 	temp->left = temp->right = NULL; 
// 	return temp; 
// } 

// // Function two print common elements in given two trees 
// void printCommon(Node *root1, Node *root2) 
// { 
// 	// Create two stacks for two inorder traversals 
// 	stack<Node *> stack1, s1, s2; 

// 	while (1) 
// 	{ 
// 		// push the Nodes of first tree in stack s1 
// 		if (root1) 
// 		{ 
// 			s1.push(root1); 
// 			root1 = root1->left; 
// 		} 

// 		// push the Nodes of second tree in stack s2 
// 		else if (root2) 
// 		{ 
// 			s2.push(root2); 
// 			root2 = root2->left; 
// 		} 

// 		// Both root1 and root2 are NULL here 
// 		else if (!s1.empty() && !s2.empty()) 
// 		{ 
// 			root1 = s1.top(); 
// 			root2 = s2.top(); 

// 			// If current keys in two trees are same 
// 			if (root1->key == root2->key) 
// 			{ 
// 				cout << root1->key << " "; 
// 				s1.pop(); 
// 				s2.pop(); 

// 				// move to the inorder successor 
// 				root1 = root1->right; 
// 				root2 = root2->right; 
// 			} 

// 			else if (root1->key < root2->key) 
// 			{ 
// 				// If Node of first tree is smaller, than that of 
// 				// second tree, then its obvious that the inorder 
// 				// successors of current Node can have same value 
// 				// as that of the second tree Node. Thus, we pop 
// 				// from s2 
// 				s1.pop(); 
// 				root1 = root1->right; 

// 				// root2 is set to NULL, because we need 
// 				// new Nodes of tree 1 
// 				root2 = NULL; 
// 			} 
// 			else if (root1->key > root2->key) 
// 			{ 
// 				s2.pop(); 
// 				root2 = root2->right; 
// 				root1 = NULL; 
// 			} 
// 		} 

// 		// Both roots and both stacks are empty 
// 		else break; 
// 	} 
// } 

// // A utility function to do inorder traversal 
// void inorder(struct Node *root) 
// { 
// 	if (root) 
// 	{ 
// 		inorder(root->left); 
// 		cout<<root->key<<" "; 
// 		inorder(root->right); 
// 	} 
// } 

// /* A utility function to insert a new Node with given key in BST */
// struct Node* insert(struct Node* node, int key) 
// { 
// 	/* If the tree is empty, return a new Node */
// 	if (node == NULL) return newNode(key); 

// 	/* Otherwise, recur down the tree */
// 	if (key < node->key) 
// 		node->left = insert(node->left, key); 
// 	else if (key > node->key) 
// 		node->right = insert(node->right, key); 

// 	/* return the (unchanged) Node pointer */
// 	return node; 
// } 

// // Driver program 
// int main() 
// { 
// 	// Create first tree as shown in example 
// 	Node *root1 = NULL; 
// 	root1 = insert(root1, 5); 
// 	root1 = insert(root1, 1); 
// 	root1 = insert(root1, 10); 
// 	root1 = insert(root1, 0); 
// 	root1 = insert(root1, 4); 
// 	root1 = insert(root1, 7); 
// 	root1 = insert(root1, 9); 

// 	// Create second tree as shown in example 
// 	Node *root2 = NULL; 
// 	root2 = insert(root2, 10); 
// 	root2 = insert(root2, 7); 
// 	root2 = insert(root2, 20); 
// 	root2 = insert(root2, 4); 
// 	root2 = insert(root2, 9); 

// 	cout << "Tree 1 : "; 
// 	inorder(root1); 
// 	cout << endl; 

// 	cout << "Tree 2 : "; 
// 	inorder(root2); 

// 	cout << "\nCommon Nodes: "; 
// 	printCommon(root1, root2); 

// 	return 0; 
// } 




// Binary Tree to Binary Search Tree Conversion using STL set-https://www.geeksforgeeks.org/binary-tree-binary-search-tree-conversion-using-stl-set/


// second largest in bst          https://www.geeksforgeeks.org/second-largest-element-in-binary-search-tree-bst/




