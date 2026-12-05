class Solution {
public:
    vector<string> ans;
    void puts(string prev, int n, string s){
            if(n==0) return ans.push_back(s);
            else if(prev=="1" || prev =="-1"){
                puts("0",n-1,s+"0");
                puts("1",n-1,s+"1");
            }
            else{
                puts("1",n-1,s+"1");
            }
        }
    vector<string> validStrings(int n) {
        puts("-1",n,"");
        return ans;
    }
};