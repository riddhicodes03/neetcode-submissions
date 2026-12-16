struct Node {
    Node* links[26];
    string word="";
};
class Solution {
    Node* root=new Node();

    void insert(string w) {
        Node* t = root;
        for (int i = 0; i < w.length(); i++) {
            if (t->links[w[i] - 'a'] == nullptr) t->links[w[i] - 'a'] = new Node();
            t = t->links[w[i] - 'a'];
        }
        t->word=w;
    }

    void dfs(vector<vector<char>>& board, int i, int j,Node* t, vector<string>& ans) {
  

    if(i<0||j<0||i>=board.size()||j>=board[0].size()) return;
    char c = board[i][j];

    if(c=='.'||t->links[c-'a']==nullptr) return;

    t=t->links[c-'a'];

    if(t->word!=""){
        ans.push_back(t->word);
        t->word="";
    }
    
    board[i][j]='.';
    dfs(board,i-1,j,t,ans);
    dfs(board,i+1,j,t,ans);
    dfs(board,i,j-1,t,ans);
    dfs(board,i,j+1,t,ans);
    board[i][j]=c;
    }

   public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        for(string& w : words)
        insert(w);
        vector<string>ans;

        for(int i=0;i<board.size();i++)
        for(int j=0;j<board[0].size();j++)
        dfs(board,i,j,root,ans);

        return ans;
    }
};
