// Given a string S of distinct character of size N and their corresponding frequency f[ ] i.e. character S[i] has f[i] frequency. Your task is to build the Huffman tree print all the huffman codes in preorder traversal of the tree.
// Note: If two elements have same frequency, then the element which occur at first will be taken on the left of Binary Tree and other one to the right.
// Example 1:
// S = "abcdef"
// f[] = {5, 9, 12, 13, 16, 45}
// Output:  0 100 101 1100 1101 111
// Explanation: HuffmanCodes will be:
// f : 0
// c : 100
// d : 101
// a : 1100
// b : 1101
// e : 111
// Hence printing them in the PreOrder of Binary Tree






class Solution
{
    struct Node
    {
        int freq;
        Node *left = NULL;
        Node *right = NULL;
        Node(int f)
        {
            freq = f;
        }
    };
    class comp
    {
        public:
        bool operator()(Node *l1, Node *l2)
        {
            return l1->freq > l2->freq;
        }
    };
    void preorder(Node *node, string s, vector<string> &res)
    {
        if (!node) 
            return;
        if (!node->left  && !node->right )
            res.push_back(s);
        
        if (node->left)
            preorder(node->left, s + '0', res);
        if (node->right)
            preorder(node->right, s + '1', res);
    }

public:
    vector<string> huffmanCodes(string S, vector<int> f, int N)
    {
        priority_queue<Node *, vector<Node *>, comp> pq;
        for (auto it : f)
            pq.push(new Node(it));
        while (pq.size() > 1)
        {
            Node *first = pq.top();
            pq.pop();
            Node *second = pq.top();
            pq.pop();
            Node *newNode = new Node(first->freq + second->freq);
            newNode->left = first;
            newNode->right = second;
            pq.push(newNode);
        }
        vector<string> res;
        preorder(pq.top(), "", res);
        return res;
    }
};
