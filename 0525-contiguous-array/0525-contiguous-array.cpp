class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0)nums[i]=-1;
        }
        int n = nums.size();
        vector<int> p(n + 1, 0);
        for (int i = 0; i < n; i++) {
            p[i + 1] = p[i] + nums[i];
        }
        
        int maxlen=0;
        unordered_map<int,int>mp;
        for(int i=0;i<=n;i++){
            if(mp.find(p[i])!=mp.end()){
                
                maxlen=max(maxlen,i- mp[p[i]]);
            }
            else{
                mp[p[i]]=i;
            }
        }
       return maxlen;
        
    }
};

// get maximum contiguos 1s and 0s and mul by 2 min of 1s or 0s