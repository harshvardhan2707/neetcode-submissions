class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        set<int> dups;
        for(auto &i: nums){
            if(dups.contains(i)){
                return true;
            }
                dups.insert(i);
        }
        return false;
    }
};