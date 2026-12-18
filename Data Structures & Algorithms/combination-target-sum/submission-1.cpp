class Solution {
    void backtrack(vector<vector<int>>& ans,vector<int>&temp,vector<int>& nums,int target,int start){
        if(target==0){
  ans.push_back(temp);
  return;
        }
      
     for(int i=start;i<nums.size();i++){
        if(nums[i]>target)continue;

        temp.push_back(nums[i]);
        backtrack(ans,temp,nums,target-nums[i],i);
        temp.pop_back();
     }
    }
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
     vector<vector<int>>ans;
     vector<int>temp;
     backtrack(ans,temp,nums,target,0);   
     return ans;
    }
};
