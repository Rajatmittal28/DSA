// //  // The structure of a node of an m-Way tree is given below:

// struct node { 
//     int count; 
//     int value[MAX + 1]; 
//     struct node* child[MAX + 1]; 
// }; 




// // Searches value in the node 
// struct node* search(int val, 
// 					struct node* root, 
// 					int* pos) 
// { 

// 	// if root is Null then return 
// 	if (root == NULL) 
// 		return NULL; 
// 	else { 

// 		// if node is found 
// 		if (searchnode(val, root, pos)) 
// 			return root; 

// 		// if not then search in child nodes 
// 		else
// 			return search(val, 
// 						root->child[*pos], 
// 						pos); 
// 	} 
// } 

// // Searches the node 
// int searchnode(int val, 
// 			struct node* n, 
// 			int* pos) 
// { 
// 	// if val is less than node->value[1] 
// 	if (val < n->value[1]) { 
// 		*pos = 0; 
// 		return 0; 
// 	} 

// 	// if the val is greater 
// 	else { 
// 		*pos = n->count; 

// 		// check in the child array 
// 		// for correct position 
// 		while ((val < n->value[*pos]) 
// 			&& *pos > 1) 
// 			(*pos)--; 
// 		if (val == n->value[*pos]) 
// 			return 1; 
// 		else
// 			return 0; 
// 	} 
// } 
