// put root->data = root->data + all small datas of bst 

void addSmallerUtil(struct Node* root, int &sum) 
{ 
	// Base Case 
	if (root == NULL) 
		return; 

	// Recur for left subtree first so that 
	// sum of all smaller Nodes is stored 
	addSmallerUtil(root->left, sum); 

	// Update the value at sum 
	sum = sum + root->key; 

	// Update key of this Node 
	root->key = sum; 

	// Recur for right subtree so that 
	// the updated sum is added 
	// to greater Nodes 
	addSmallerUtil(root->right, sum); 
}