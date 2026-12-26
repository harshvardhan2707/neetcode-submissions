class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, vector<int>> st;
        int n = nums.size();
        for(int i=0;i<n;i++){
            st[nums[i]].push_back(i);
        }
        for(int i = 0;i<n;i++){
            if(target - nums[i] == nums[i]){
                if(st[nums[i]].size()>1){
                    return {i, st[nums[i]][1]};
                }}
            else if(st.contains(target - nums[i])){
                return {i, st[target-nums[i]][0]};
            }
        }
        return {0,n-1};
    }
};
