class Solution {
    bool backtrack(vector<vector<char>>& board, string& word, int k, int i, int j, int m, int n) {
         if (k == word.size()) return true;
        if (i < 0 || i >= m || j < 0 || j >= n ||board[i][j]=='.'||word[k] != board[i][j]) return false;
       
        bool temp = false;
        board[i][j] = '.';
        int x[4] = {0, 0, 1, -1};
        int y[4] = {1, -1, 0, 0};
        for (int index = 0; index < 4; index++)
            temp = temp || backtrack(board, word, k + 1, i + x[index], j + y[index], m, n);
        board[i][j] = word[k];
        return temp;
    }

   public:
    bool exist(vector<vector<char>>& board, string word) {
        int m = board.size();
        if (m == 0) return false;
        int n = board[0].size();
      
        if (word.size() == 0) return false;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                 if(board[i][j]==word[0]){
                  if(backtrack(board,word,0,i,j,m,n))
                      return true;
                 }
  
            }
        }

        return false;
    }
};
