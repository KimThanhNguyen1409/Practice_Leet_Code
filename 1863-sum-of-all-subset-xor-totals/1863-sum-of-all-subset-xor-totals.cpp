class Solution {
public:
    int ans = 0;

    void backtrack(vector<int>& nums, int index, int xorSum){
        if(index == nums.size()){
            ans += xorSum;
            return;
        }
        backtrack(nums, index + 1, xorSum ^ nums[index]);
        backtrack(nums, index + 1, xorSum);
    }

    int subsetXORSum(vector<int>& nums) {
        ans = 0;
        backtrack(nums, 0, 0);
        return ans;
    }
};