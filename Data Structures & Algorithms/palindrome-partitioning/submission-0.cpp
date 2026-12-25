class Solution {
    void backtrack(vector<vector<string>> &ans,vector<string>&temp,string s,int index){
        if(s.size()==index){
            ans.push_back(temp);
            return;
        }
        for(int i=index;i<s.size();i++){
            if(isPalindrome(s,index,i)){
                temp.push_back(s.substr(index,i-index+1));
                backtrack(ans,temp,s,i+1);
                temp.pop_back();
            }
        }
    }
    bool isPalindrome(string s,int start,int end){
        while(start<=end){
            if(s[start++]!=s[end--])return false;
        }
        return true;
    }
public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>>ans;
        vector<string>temp;
        backtrack(ans,temp,s,0);
        return ans;
    }
};
