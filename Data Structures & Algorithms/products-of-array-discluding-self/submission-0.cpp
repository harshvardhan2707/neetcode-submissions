class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> nums_prev(n, 1), nums_next(n, 1);
        for(int i = 1; i<n;i++){
            nums_prev[i] = nums[i-1]*nums_prev[i-1];
            nums_next[i] = nums_next[i-1]*nums[n-i];
        }
        for(int i = 0; i<n;i++){
            nums_prev[i] = nums_prev[i]*nums_next[n-i-1];
        }
        return nums_prev;

    }
};
