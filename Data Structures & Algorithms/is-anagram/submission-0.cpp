class Solution {
public:
    bool isAnagram(string s, string t) {
        vector<int> map1(26,0);
        vector<int> map2(26,0);
        for(char s1:s)
            map1[s1-'a']++;
        for(char t1:t)
            map2[t1-'a']++;
        for(int i=0;i<26;i++){
            if(map1[i]!=map2[i]) return false;
        }
        return true;
    }
};
