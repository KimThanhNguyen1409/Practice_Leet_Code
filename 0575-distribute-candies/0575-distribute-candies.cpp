class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        set<int> mySet;
        for(int i = 0; i < candyType.size(); i++){
            mySet.insert(candyType[i]);
        }
        int k = candyType.size() / 2;
        return mySet.size() >= k ? k : mySet.size(); 
    }
};