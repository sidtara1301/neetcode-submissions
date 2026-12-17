class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> ans;
        unordered_map<int,int> pairs;
        int n=nums.size();
        for(int i=0;i<n;i++){
            int temp=target-nums[i];
            if(pairs.find(temp)!=pairs.end()){
                ans.push_back(i);
                ans.push_back(pairs[temp]);
                break;
            }
            pairs[nums[i]]=i;
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};
