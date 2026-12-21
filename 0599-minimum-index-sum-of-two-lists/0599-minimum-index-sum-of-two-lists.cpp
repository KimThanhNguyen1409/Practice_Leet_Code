class Solution {
public:
    vector<string> findRestaurant(vector<string>& list1, vector<string>& list2) {
        vector<string> ans;
        int minSum = INT_MAX;

        for(int i = 0; i < list1.size(); i++){
            string str1 = list1[i];

            for(int j = 0; j < list2.size(); j++){
                string str2 = list2[j];

                if(str1 == str2){
                    int sum = i + j;

                    if(sum < minSum){
                        minSum = sum;
                        ans.clear();
                        ans.push_back(str1);
                    }
                    else if(sum == minSum){
                        ans.push_back(str1);
                    }
                }
            }
        }

        return ans;
    }
};