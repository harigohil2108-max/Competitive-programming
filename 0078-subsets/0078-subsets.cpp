class Solution {
public:
    vector<vector<int>> result;
    void helper(vector<int> subset,vector<int> &nums,int idx){
            if(idx >= nums.size()){
                result.push_back(subset);
                return;
            }
         //not include
        helper(subset,nums,idx+1);
        //include
        subset.push_back(nums[idx]);
        helper(subset,nums,idx+1);
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> subset;
        helper(subset,nums,0);
        return result;
    }
};