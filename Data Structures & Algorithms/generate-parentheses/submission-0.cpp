class Solution {
    void backtrack(vector<string>& ans, string temp, int n, int openN, int closeN, char c) {
        if (closeN > openN) return;
        if (openN > n || closeN > n) return;

        temp += c;
        if (openN == n && closeN == n) {
            ans.push_back(temp);
            return;
        }
        c = '(';
        backtrack(ans, temp, n, openN + 1, closeN, c);
        c = ')';
        backtrack(ans, temp, n, openN, closeN + 1, c);
    }

   public:
    vector<string> generateParenthesis(int n) {
        vector<string> ans;
        string temp = "";
        backtrack(ans, temp, n, 1, 0, '(');
        return ans;
    }
};
