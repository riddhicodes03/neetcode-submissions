class Solution {  
   void backtrack(vector<vector<int>>&ans, vector<int>&temp,vector<int>&nums,vector<bool>&used){
    if(temp.size()==nums.size()){
    ans.push_back(temp);
    return;
    }
    for(int i=0;i<nums.size();i++){
        if(used[i])continue;
        used[i]=true;
        temp.push_back(nums[i]);
        backtrack(ans,temp,nums,used);
        temp.pop_back();
        used[i]=false;
    }
   }
public:
    vector<vector<int>> permute(vector<int>& nums) {
       vector<bool>used(nums.size(),false);
        vector<vector<int>>ans;
        vector<int>temp;
        backtrack(ans,temp,nums,used);
        return ans;
    }
};