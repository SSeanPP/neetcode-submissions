class WordDictionary {
private:
    struct Node {
        std::unordered_map<char,std::unique_ptr<Node>> children;
        bool isWord{};
    };

    Node root;
public:
    WordDictionary() {
        
    }
    
    void addWord(string word) {
        if(word.empty()) return;
        
        Node* temp = &root;

        for(char c : word) {
            auto& child = temp->children[c];
            if (!child) child = std::make_unique<Node>();
            temp = child.get();
        }

        temp->isWord = true;
    }
    
    bool searchMulti(string word, Node* temp) {
        
        for(std::size_t i{}; i < word.size(); i++) {
            if(word.at(i) == '.') {
                bool result{false};
                for (const auto& [letter, child] : temp->children) {
                    result |= searchMulti(word.substr(i+1), child.get());
                }
                return result;
            } else if (!(temp->children.contains(word.at(i)))) {
                return false;
            }

            temp = temp->children[word.at(i)].get();
        }

        if(temp->isWord) {
            return true;
        } else {
            return false;
        }
    }

    bool search(string word) {

        return searchMulti(word,&root);
    }

    
};
