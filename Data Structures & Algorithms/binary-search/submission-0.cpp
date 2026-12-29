class Solution {
public:
    int finalAns(int l, int h, vector<int> &nums, int target){
        if(l>h)return -1;
        if(nums[l + (h-l)/2]==target)return l + (h-l)/2;
        if(nums[l+(h-l)/2]>target)return finalAns(l, l+(h-l)/2-1, nums, target);
        return finalAns(l+(h-l)/2+1, h, nums, target);
    }
    int search(vector<int>& nums, int target) {
        return finalAns(0, nums.size()-1, nums, target);
    }
};
