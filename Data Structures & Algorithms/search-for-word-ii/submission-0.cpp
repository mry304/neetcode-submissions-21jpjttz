class Solution {
private:
    struct trieNode{
        trieNode* child[26];
        string word;
        
        trieNode(){
            for(int i = 0; i < 26; ++i) child[i] = nullptr;
            word= "";
        }
    };

    trieNode *root = new trieNode();
    vector<string> ans;
    vector<vector<bool>> vis;
public:
    const int dx[4] = {-1, 1, 0 , 0};
    const int dy[4] = {0, 0, -1, 1};

    void insertNode(string &w){
        trieNode *temp = root;
        for(char p : w){
            int c = p - 'a';
            if(temp->child[c] == nullptr){
                trieNode *newNode = new trieNode();
                temp->child[c] = newNode;
            }
            temp = temp->child[c];
        }
        temp->word = w;
    }
    void dfs(vector<vector<char>> &board, int x, int y, trieNode *node){
        trieNode* nxt = node->child[board[x][y] - 'a'];
        if(nxt == nullptr || vis[x][y]) return;
        vis[x][y] = true;
        int m = (int)board.size();
        int n = (int)board[0].size();
         if(!nxt->word.empty()){
                ans.push_back(nxt->word);
                nxt->word = "";
            }
        for(int dir = 0; dir < 4; ++dir){
            int nx = x + dx[dir];
            int ny = y + dy[dir];
            if(nx >= 0 && nx < m && ny >= 0 && ny < n){
                dfs(board, nx, ny, nxt);
            }
            
        }
        vis[x][y] = false;
    }

    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        for(auto w : words){
            insertNode(w);
        }
        

        int m = (int)board.size();
        int n = (int)board[0].size();
        vis.resize(m, vector<bool>(n, false));
        for(int i = 0; i < m; ++i){
            for(int j = 0 ; j < n; ++j){
                dfs(board, i, j, root);
            }
        }
        return ans;
    }
};
