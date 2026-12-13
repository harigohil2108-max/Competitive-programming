class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        long long low=1;
        long long high=INT_MIN;
        for(long long i: piles){
            high= max(i,high);
        }

        long long ans=0;
        while(low<=high){
            long long k=0;
            long long mid = (low+high)/2;
            for(long long i=0;i<piles.size();i++){
                if(piles[i]<=mid)k++;
                else{ 
                    k+=ceil(piles[i]*1.0/mid);
                    
                }

            }
            
            if(k<=h){
                ans= mid;
                high= mid -1;
            }
            else low = mid+1;
            
        }
        return ans;
    }
};