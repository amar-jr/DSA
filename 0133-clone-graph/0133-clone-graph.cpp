/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:

    Node* cloneGraph(Node* node) {
        if(node == NULL) return NULL;
        Node* ans = new Node(node->val);

        queue<Node*> n;
        n.push(node);
        
        vector<Node* > vis(101, NULL);
        vis[node->val] = ans;

        while(!n.empty()){

            Node* clone = n.front();
            n.pop();

            for(auto data : clone->neighbors){
                
                if(vis[data->val] == NULL){
                    vis[data->val] = new Node(data->val);
                    n.push(data);
                }
                vis[clone->val]->neighbors.push_back(vis[data->val]);
                
            }
            

        }
        return ans;
    }
};