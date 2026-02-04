// given a bst and a value 
// find closet value of that given value 




// O(N), O(N)
// inorder then sorted data then find 


// O(N) , O(1)

class Solution
{
    public:
	void solve(Node *root,int K,int &diff){
	    if(!root) return;
	    diff = min(diff,abs(root->data - K));
	    
	    if(root->data > K)
            solve(root->left,K,diff);
	    else
            solve(root->right,K,diff);
	}
    int minDiff(Node *root, int K)
    {
        int diff = INT_MAX;
        solve(root,K,diff);
        return diff;
    }
};
