class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int cnt1s=0;
        for(int &i: nums)if(i==1)cnt1s++;
        //init
        int currsum=0;
        nums.insert(nums.end(),nums.begin(),nums.end());
        for(int i=0;i<cnt1s;i++){
            currsum+=nums[i];
        }
        int mini = (cnt1s-currsum);
        for(int i=cnt1s;i<nums.size();i++){
            currsum+=nums[i];
            currsum-=nums[i-cnt1s];
            mini = min(mini,cnt1s-currsum);
        }
        
        return mini;
    }
};