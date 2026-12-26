class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int max = *max_element(nums.begin(), nums.end());

        int ans = 0;

        for(int j = 0; j < nums.size(); j++){
            if(nums[j] == max)
                ans = j;
        }

        for(int i = 0; i < nums.size(); i++){
            if(i != ans && max < 2 * nums[i])
                return -1;
        }

        return ans;
    }
};