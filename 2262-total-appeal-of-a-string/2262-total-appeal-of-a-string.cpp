class Solution {
public:
    long long appealSum(string s) {
        int n =s.size();
        vector<int> prev(26,-1);
        long long res =0;
        for(int i=0;i<s.size();i++){
                int idx= s[i]-'a';

                res+=(long long)(i-prev[idx])*(n-i);
                prev[s[i]-'a']=i;
            
        }return res;
    }
};