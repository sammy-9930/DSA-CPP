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
    Node* clonedGraphUtil(Node* node, unordered_map<Node*, Node*>& mp){
        if(node == nullptr) return nullptr;
        Node* clonedNode = new Node(node->val);
        mp[node] = clonedNode;
        for(auto neighbor : node->neighbors){
            // if neighbor is not created yet, create neighbor then connect 
            if(mp.find(neighbor) == mp.end()){ 
                clonedNode->neighbors.push_back(clonedGraphUtil(neighbor, mp));
            }
            else{
                clonedNode->neighbors.push_back(mp[neighbor]);
            }
        }
        return clonedNode;
    }

    Node* cloneGraph(Node* node) {
        unordered_map<Node*, Node*> mp;
        return clonedGraphUtil(node, mp);
    }
};
