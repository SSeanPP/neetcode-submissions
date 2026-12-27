class PrefixTree {
private:
    struct Node {
        std::unordered_map<char,std::unique_ptr<Node>> children;
        bool isWord{};
    };

    Node root;

public:

    PrefixTree() {
        
    }
    
    void insert(string word) {
        if(word.empty()) return;
        
        Node* temp = &root;

        for(char c : word) {
            auto& child = temp->children[c];
            if (!child) child = std::make_unique<Node>();
            temp = child.get();
        }

        temp->isWord = true;
    }
    
    bool search(string word) {
        if(word.empty()) return false;
        
        Node* temp = &root;

        for(char c : word) {
            if(!(temp->children.contains(c))) return false;
            temp = temp->children[c].get();
        }

        if(temp->isWord) {
            return true;
        } else {
            return false;
        }
    }
    
    bool startsWith(string prefix) {
        if(prefix.empty()) return false;
        
        Node* temp = &root;

        for(char c : prefix) {
            if(!(temp->children.contains(c))) return false;
            temp = temp->children[c].get();
        }

        return true;
    }
};
