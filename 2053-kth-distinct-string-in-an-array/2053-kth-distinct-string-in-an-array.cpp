class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string,int> mp1,mp2;
        for(auto &i: arr)mp1[i]++;
        for(int i=0;i<arr.size();i++){
            if(mp1.find(arr[i])!= mp1.end() && mp1[arr[i]]==1)mp2[arr[i]]=i;
        }
        vector<pair<string,int>> p(mp2.begin(),mp2.end());
        sort(p.begin(),p.end(),[](auto &a,auto &b){return a.second<b.second;});
        int n = p.size();
        if(k>n) return "";
        else return p[k-1].first;
    }
};