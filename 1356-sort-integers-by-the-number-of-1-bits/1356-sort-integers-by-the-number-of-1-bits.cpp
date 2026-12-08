
class Solution {
public:
    int Bitscount(int num){
        int count = 0;
        while(num > 0){
            count += num & 0x1;
            num >>= 1;
        }
        return count;
    }

vector<int> sortByBits(vector<int>& arr) {
    sort(arr.begin(), arr.end(), [this](int a, int b){
        int countA = Bitscount(a);
        int countB = Bitscount(b);

        if(countA == countB)
            return a < b;

        return countA < countB;
    });

    return arr;
}
};
