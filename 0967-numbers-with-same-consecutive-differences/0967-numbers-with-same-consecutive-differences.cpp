class Solution {
public:
    vector<int> ans;
    void helper(int pos,int k,int num,int n){
        if(pos==n){
            ans.push_back(num);
            return;
        }
        int lasdigit= num%10;
        if(lasdigit +k <=9){
            helper(pos +1,k,num*10 + lasdigit +k, n);
        }
        if(k!=0 && (lasdigit -k)>=0){
            helper(pos +1,k,num*10 + lasdigit -k, n);
        }
    }
    vector<int> numsSameConsecDiff(int n, int k) {
        // ans.clear();
        for(int i=1;i<=9;i++){
            helper(1,k,i,n);
        }
        return ans;
    }
};