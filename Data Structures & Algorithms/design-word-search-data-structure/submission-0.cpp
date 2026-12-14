class WordDictionary {
private:
    struct trieNode{
        trieNode *child[26];
        int exist, cnt;

        trieNode(){
            for(int i = 0 ; i < 26; ++i) child[i] = nullptr;
            exist = cnt = 0;
            
        }

    };
    trieNode *root;
    bool searchHelper(const string& word, int index, trieNode* node) {
        if (!node) return false;
        
        // Đã duyệt hết các ký tự của word
        if (index == word.length()) {
            return (node->exist != 0);
        }

        char c = word[index];
        if (c == '.') {
            // Thử tất cả 26 nhánh con nếu gặp ký tự đại diện '.'
            for (int i = 0; i < 26; i++) {
                if (node->child[i] != nullptr) {
                    if (searchHelper(word, index + 1, node->child[i])) {
                        return true;
                    }
                }
            }
            return false;
        } else {
            // Ký tự chữ cái bình thường ('a' - 'z')
            int charIndex = c - 'a';
            return searchHelper(word, index + 1, node->child[charIndex]);
        }
    }
public:
    WordDictionary() {
        root = new trieNode();
    }
    
    void addWord(string word) {
        trieNode *p = root;
        for(char f : word){
            int c = f - 'a';
            if(p->child[c] == nullptr) p->child[c] = new trieNode();

            p = p->child[c];
            p->cnt++;
        }
        p->exist++;
    }
    
    bool search(string word) {
        trieNode *p = root;
        return searchHelper(word, 0, p);
    }
};
