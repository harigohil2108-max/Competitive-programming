class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> mp;
        for (char c : s) mp[c]++;
        vector<pair<char, int>> v(mp.begin(), mp.end());
        sort(v.begin(),v.end(),[](auto &a,auto &b){
            return a.second > b.second;                       
        });
        int cnt=0;
        
         while(!v.empty() && k < v.size()){
               cnt+= v.back().second;
               v.pop_back();
                
            }
        return cnt;
    }      
};