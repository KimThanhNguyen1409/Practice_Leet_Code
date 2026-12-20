
class Solution {
public:
    vector<string> findWords(vector<string>& words) {
        vector<string> ans;
        unordered_map<char, int> mp;

        string row1 = "qwertyuiop";
        string row2 = "asdfghjkl";
        string row3 = "zxcvbnm";

        for(char c : row1) mp[c] = 1;
        for(char c : row2) mp[c] = 2;
        for(char c : row3) mp[c] = 3;

        for(string word : words) {
            int target = mp[tolower(word[0])];
            bool valid = true;

            for(char c : word) {
                if(mp[tolower(c)] != target) {
                    valid = false;
                    break;
                }
            }

            if(valid) {
                ans.push_back(word);
            }
        }

        return ans;
    }
};
