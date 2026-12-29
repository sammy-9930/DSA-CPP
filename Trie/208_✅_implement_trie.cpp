/* 
possibility to optimize repeated code 
*/
class Node{
    public:
        vector<Node*> children;
        bool isEnd;

        Node() : children(26, nullptr), isEnd(false) {
        }
};

class Trie {
public:
    Node* root;
    Trie() {
        root = new Node();
    }
    
    void insert(string word) {
        Node* tmp = root;
        for(char c : word){
            int idx = c - 'a';
            if(tmp->children[idx] == nullptr){
                Node* newNode = new Node();
                tmp->children[idx] = newNode;
            }
            tmp = tmp->children[idx];
        }
        tmp->isEnd = true;
    }
    
    bool search(string word) {
        Node* tmp = root;
        for(char c : word){
            int idx = c - 'a';
            if(tmp->children[idx] == nullptr)
                return false;
            tmp = tmp->children[idx];
        }
        return tmp->isEnd;
    }
    
    bool startsWith(string prefix) {
        Node* tmp = root;
        for(char c : prefix){
            int idx = c - 'a';
            if(tmp->children[idx] == nullptr)
                return false;
            tmp = tmp->children[idx];
        }
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */
