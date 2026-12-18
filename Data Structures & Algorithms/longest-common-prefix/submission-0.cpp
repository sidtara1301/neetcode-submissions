class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(),strs.end());
        string ans;
        int len=strs[0].length();
        int n=strs.size();
        for(int i=0;i<len;i++){
            char curr=strs[0][i];
            for(int j=1;j<n;j++){
                if(strs[j][i]!=curr){
                    return ans;
                }
                
            }
            ans.push_back(curr);
        }
        return ans;
    }
};