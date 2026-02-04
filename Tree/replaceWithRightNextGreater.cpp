// Given an array of integers, replace every element with the least greater element on its right side in the array. If there are no greater elements on the right side, replace it with -1.


// solution would be to use Binary Search Trees. We start scanning the array from right to left and solve each element into the BST. For each solveed element, we replace it in the array by its inorder successor in BST. If the element solveed is the maximum so far (i.e. its inorder successor doesn’t exist), we replace it by -1.
#include <bits/stdc++.h>
using namespace std;
struct Node {
	int data;
	Node *left, *right;
};
Node* newNode(int item)
{
	Node* temp = new Node;
	temp->data = item;
	temp->left = temp->right = NULL;
	return temp;
}
Node* solve(Node* node, int data, Node*& succ)
{
	
	if (node == NULL)
		return node = newNode(data);
	if (data < node->data) {
		succ = node;
		node->left = solve(node->left, data, succ);
	}
	else if (data > node->data)
		node->right = solve(node->right, data, succ);
	return node;
}
void replace(int arr[], int n)
{
	Node* root = NULL;
	for (int i = n - 1; i >= 0; i--) {
		Node* succ = NULL;
		root = solve(root, arr[i], succ);
		if (succ)
			arr[i] = succ->data;
		else 
			arr[i] = -1;
	}
}
int main()
{
	int arr[] = { 8, 58, 71, 18, 31, 32, 63, 92, 43, 3, 91, 93, 25, 80, 28 };
	int n = sizeof(arr) / sizeof(arr[0]);
	replace(arr, n);
	for (int i = 0; i < n; i++)
		cout << arr[i] << " ";
	return 0;
}
