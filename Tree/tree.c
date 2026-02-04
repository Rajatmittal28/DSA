#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *left,*right;
};

struct node * create(void);
void preorder(struct node *);
void inorder(struct node *);
void postorder(struct node *);

int main()
{
    struct node *root;
    root=NULL;
    root=create();

    printf("preorder is ");
    preorder(root);
    printf("\n");

    printf("inorder is ");
    inorder(root);
    printf("\n");
    
    printf("post order is ");
    postorder(root);
}

struct node * create(void)
{
    int x;
    struct node *newnode;
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("enter data for node (enter -1 if you do not want to create any other node)");
    scanf("%d",&x);
    if(x==-1)
        return 0;
    else
    {
        newnode->data=x;
        printf("enter left child of %d ",x);
        newnode->left=create();
        printf("enter right child of %d" ,x);
        newnode->right=create();
        return newnode;
    }
}

void preorder(struct node *root)
{
    if(root==0)
        return ;
    else
    {
        printf("%d  ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void inorder(struct node *root)
{
    if(root==0)
        return ;
    else
    {
        inorder(root->left);
        printf("%d  ",root->data);
        inorder(root->right);
    }
}

void postorder(struct node *root)
{
    if(root==0)
        return ;
    else
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d  ",root->data);
    }
}









// // C++ program to insert element in binary tree

// #include<bits/stdc++.h> 
// using namespace std; 

// /* A binary tree node has key, pointer to left child and a pointer to right child */

// struct Node { 
// int key; 
// Node *left, *right; 
// Node (int x) 
// { 
// 	key = x; 
// 	left = right = NULL; 
// } 
// }; 

// /* Inorder traversal of a binary tree*/
// void inorder(Node* temp) 
// { 
// 	if (!temp) 
// 		return; 
// 	inorder(temp->left); 
// 	cout << temp->key << " "; 
// 	inorder(temp->right); 
// } 

// /*function to insert element in binary tree */
// void insert(Node* temp, int key) 
// { 
// 	queue<Node*> q; 
// 	q.push(temp); 
// 	// Do level order traversal until we find  an empty place. 
// 	while (!q.empty()) { 
// 		Node* temp = q.front(); 
// 		q.pop(); 
// 		if (!temp->left) { 
// 			temp->left = new Node(key); 
// 			break; 
// 		} else
// 			q.push(temp->left); 
// 		if (!temp->right) { 
// 			temp->right = new Node(key); 
// 			break; 
// 		} else
// 			q.push(temp->right); 
// 	} 
// } 

// // Driver code 
// int main() 
// { 
// 	Node* root = new Node(10); 
// 	root->left = new Node(11); 
// 	root->left->left = new Node(7); 
// 	root->right = new Node(9); 
// 	root->right->left = new Node(15); 
// 	root->right->right = new Node(8);        

// 	cout << "Inorder traversal before insertion:"; 
// 	inorder(root); 

// 	int key = 12; 
// 	insert(root, key); 

// 	cout << endl; 
// 	cout << "Inorder traversal after insertion:"; 
// 	inorder(root); 

// 	return 0; 
// } 






// C program for nth nodes of inorder traversals 
// #include <stdio.h> 
// #include <stdlib.h> 

// /* A binary tree node has data, pointer to left child 
// and a pointer to right child */
// struct Node { 
// 	int data; 
// 	struct Node* left; 
// 	struct Node* right; 
// }; 

// /* Helper function that allocates a new node with the 
// given data and NULL left and right pointers. */
// struct Node* newNode(int data) 
// { 
// 	struct Node* node = 
// 		(struct Node*)malloc(sizeof(struct Node)); 
// 	node->data = data; 
// 	node->left = NULL; 
// 	node->right = NULL; 

// 	return (node); 
// } 

// /* Given a binary tree, print its nth nodes of inorder*/
// void NthInorder(struct Node* node, int n) 
// { 
// 	static int count = 0; 
// 	if (node == NULL) 
// 		return; 

// 	if (count <= n) { 

// 		/* first recur on left child */
// 		NthInorder(node->left, n); 
// 		count++; 

// 		// when count = n then print element 
// 		if (count == n) 
// 			printf("%d ", node->data); 

// 		/* now recur on right child */
// 		NthInorder(node->right, n); 
// 	} 
// } 

// /* Driver program to test above functions*/
// int main() 
// { 
// 	struct Node* root = newNode(10); 
// 	root->left = newNode(20); 
// 	root->right = newNode(30); 
// 	root->left->left = newNode(40); 
// 	root->left->right = newNode(50); 

// 	int n = 4; 

// 	NthInorder(root, n); 
// 	return 0; 
// } 











// // C++ program to delete element in binary tree 
//
//  #include <bits/stdc++.h> 
// using namespace std; 

// /* A binary tree node has key, pointer to left  child and a pointer to right child */
// struct Node { 
// 	int key; 
// 	struct Node *left, *right; 
// }; 

// /* function to create a new node of tree and 
// return pointer */
// struct Node* newNode(int key) 
// { 
// 	struct Node* temp = new Node; 
// 	temp->key = key; 
// 	temp->left = temp->right = NULL; 
// 	return temp; 
// }; 

// /* Inorder traversal of a binary tree*/
// void inorder(struct Node* temp) 
// { 
// 	if (!temp) 
// 		return; 
// 	inorder(temp->left); 
// 	cout << temp->key << " "; 
// 	inorder(temp->right); 
// } 

// /* function to delete the given deepest node (d_node) in binary tree */
// void deletDeepest(struct Node* root, 
// 				struct Node* d_node) 
// { 
// 	queue<struct Node*> q; 
// 	q.push(root); 

// 	// Do level order traversal until last node 
// 	struct Node* temp; 
// 	while (!q.empty()) { 
// 		temp = q.front(); 
// 		q.pop(); 
// 		if (temp == d_node) { 
// 			temp = NULL; 
// 			delete (d_node); 
// 			return; 
// 		} 
// 		if (temp->right) { 
// 			if (temp->right == d_node) { 
// 				temp->right = NULL; 
// 				delete (d_node); 
// 				return; 
// 			} 
// 			else
// 				q.push(temp->right); 
// 		} 

// 		if (temp->left) { 
// 			if (temp->left == d_node) { 
// 				temp->left = NULL; 
// 				delete (d_node); 
// 				return; 
// 			} 
// 			else
// 				q.push(temp->left); 
// 		} 
// 	} 
// } 

// /* function to delete element in binary tree */
// Node* deletion(struct Node* root, int key) 
// { 
// 	if (root == NULL) 
// 		return NULL; 

// 	if (root->left == NULL && root->right == NULL) { 
// 		if (root->key == key) 
// 			return NULL; 
// 		else
// 			return root; 
// 	} 

// 	queue<struct Node*> q; 
// 	q.push(root); 

// 	struct Node* temp; 
// 	struct Node* key_node = NULL; 

// 	// Do level order traversal to find deepest 
// 	// node(temp) and node to be deleted (key_node) 
// 	while (!q.empty()) { 
// 		temp = q.front(); 
// 		q.pop(); 

// 		if (temp->key == key) 
// 			key_node = temp; 

// 		if (temp->left) 
// 			q.push(temp->left); 

// 		if (temp->right) 
// 			q.push(temp->right); 
// 	} 

// 	if (key_node != NULL) { 
// 		int x = temp->key; 
// 		deletDeepest(root, temp); 
// 		key_node->key = x; 
// 	} 
// 	return root; 
// } 

// // Driver code 
// int main() 
// { 
// 	struct Node* root = newNode(10); 
// 	root->left = newNode(11); 
// 	root->left->left = newNode(7); 
// 	root->left->right = newNode(12); 
// 	root->right = newNode(9); 
// 	root->right->left = newNode(15); 
// 	root->right->right = newNode(8); 

// 	cout << "Inorder traversal before deletion : "; 
// 	inorder(root); 

// 	int key = 11; 
// 	root = deletion(root, key); 

// 	cout << endl; 
// 	cout << "Inorder traversal after deletion : "; 
// 	inorder(root); 

// 	return 0; 
// } 








// // Recursive CPP program for level 
// // order traversal of Binary Tree 
// #include <bits/stdc++.h> 
// using namespace std; 

// /* A binary tree node has data, 
// pointer to left child 
// and a pointer to right child */
// class node 
// { 
// 	public: 
// 	int data; 
// 	node* left, *right; 
// }; 

// /* Function protoypes */
// void printGivenLevel(node* root, int level); 
// int height(node* node); 
// node* newNode(int data); 

// /* Function to print level 
// order traversal a tree*/
// void printLevelOrder(node* root) 
// { 
// 	int h = height(root); 
// 	int i; 
// 	for (i = 1; i <= h; i++) 
// 		printGivenLevel(root, i); 
// } 

// /* Print nodes at a given level */
// void printGivenLevel(node* root, int level) 
// { 
// 	if (root == NULL) 
// 		return; 
// 	if (level == 1) 
// 		cout << root->data << " "; 
// 	else if (level > 1) 
// 	{ 
// 		printGivenLevel(root->left, level-1); 
// 		printGivenLevel(root->right, level-1); 
// 	} 
// } 

// /* Compute the "height" of a tree -- the number of 
// 	nodes along the longest path from the root node 
// 	down to the farthest leaf node.*/
// int height(node* node) 
// { 
// 	if (node == NULL) 
// 		return 0; 
// 	else
// 	{ 
// 		/* compute the height of each subtree */
// 		int lheight = height(node->left); 
// 		int rheight = height(node->right); 

// 		/* use the larger one */
// 		if (lheight > rheight) 
// 			return(lheight + 1); 
// 		else return(rheight + 1); 
// 	} 
// } 

// /* Helper function that allocates 
// a new node with the given data and 
// NULL left and right pointers. */
// node* newNode(int data) 
// { 
// 	node* Node = new node(); 
// 	Node->data = data; 
// 	Node->left = NULL; 
// 	Node->right = NULL; 

// 	return(Node); 
// } 

// /* Driver code*/
// int main() 
// { 
// 	node *root = newNode(1); 
// 	root->left = newNode(2); 
// 	root->right = newNode(3); 
// 	root->left->left = newNode(4); 
// 	root->left->right = newNode(5); 

// 	cout << "Level Order traversal of binary tree is \n"; 
// 	printLevelOrder(root); 

// 	return 0; 
// } 









