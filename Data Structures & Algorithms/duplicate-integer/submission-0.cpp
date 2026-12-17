class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> isthere;
        for(int num:nums){
            if(isthere.find(num)!=isthere.end())
                return true;
            else
                isthere.insert(num);
        }
        return false;
    }
};