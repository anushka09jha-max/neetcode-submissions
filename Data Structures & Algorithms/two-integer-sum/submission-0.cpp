class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        unordered_map<int,int>seen;
        for(int i=0;i<n;i++){
            int first=nums[i];
            int second=target-first;
            if(seen.find(second)!=seen.end()){
                return {seen[second],i};
            }
            seen[nums[i]]=i;

        }
        return {};
    }
};
