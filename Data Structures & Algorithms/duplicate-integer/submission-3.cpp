class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int nums_size = nums.size();
        std::set<int> hset;
        for(int i=0;i<nums_size;i++){
            if(hset.contains(nums[i])){
                return true;
            }
            hset.insert(nums[i]);
        }
        return false;
    }
};