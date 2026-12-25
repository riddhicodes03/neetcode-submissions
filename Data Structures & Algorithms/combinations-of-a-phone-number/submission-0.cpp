class Solution {
       vector<string>ans;
    void backtrack(unordered_map<char,string>&mp,string &digits,string &temp, int idx){
        if(idx>=digits.length())
        {
            ans.push_back(temp);
            return;
        }
        string str = mp[digits[idx]];
        for(int i=0;i<str.length();i++){
        temp.push_back(str[i]);
        backtrack(mp,digits,temp,idx+1);
        temp.pop_back();
        }
    }
public:
    vector<string> letterCombinations(string digits) {
       if(digits.length()==0)
       return {}; 
       unordered_map<char,string>mp;
       mp['2']="abc";
       mp['3']="def";
       mp['4']="ghi";
       mp['5']="jkl";
       mp['6']="mno";
       mp['7']="pqrs";
       mp['8']="tuv";
       mp['9']="wxyz";
       string temp="";
       backtrack(mp,digits,temp,0);
       return ans;
    }
};
