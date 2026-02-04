// 133. Clone Graph
// Given a reference of a node in a connected undirected graph.
// Return a deep copy (clone) of the graph.
// Each node in the graph contains a value (int) and a list (List[Node]) of its neighbors.
// class Node {
//     public int val;
//     public List<Node> neighbors;
// }



class Solution {
public:
    Node* cloneGraph(Node* node) {
        if(node==NULL)
                return node;
        queue<Node*> q;
        map<Node*,Node*> mp;
        Node *copy = new Node(node->val,{});
        mp[node]=copy;
        q.push(node);
        
        while(!q.empty()){
            Node *curr = q.front();
            q.pop();

            for(Node* itr : curr->neighbors){
                    if(mp.find(itr)==mp.end()){
                        mp[itr] = new Node(itr->val,{});
                        q.push(itr);
                    }               
                mp[curr]->neighbors.push_back(mp[itr]);
            }
        }
        return copy;
    }
};








