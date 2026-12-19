class Solution {
public:
bool checker(int x, vector<int> &weights, int days){
    int daysused =1;
    int currweight=0;
    for(int i: weights){
        if(currweight +i <= x){
            currweight+= i;
        }else{ daysused++;
                currweight =i;
            }
    }return daysused <= days;
}
    int shipWithinDays(vector<int>& weights, int days) {
        int l= *max_element(weights.begin(),weights.end());
        int r= accumulate(weights.begin(),weights.end(),0);
        int ans=r;
        while(l<=r){
            int mid = (l+r)/2;
            if(checker(mid,weights,days)){
                ans = min(mid,ans);
                r = mid -1;
            }else l = mid +1;
        }return ans;
    }
};