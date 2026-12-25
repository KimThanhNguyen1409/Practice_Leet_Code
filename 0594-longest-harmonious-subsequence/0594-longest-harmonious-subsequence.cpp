class Solution {
public:
    int findLHS(vector<int>& nums) {
        unordered_map<int, int> mp;
        int ans = 0;

        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]]++;
        }

        for(auto it : mp){
            int x = it.first;

            if(mp.find(x + 1) != mp.end()){
                ans = max(ans, it.second + mp[x + 1]);
            }
        }

        return ans;
    }
};