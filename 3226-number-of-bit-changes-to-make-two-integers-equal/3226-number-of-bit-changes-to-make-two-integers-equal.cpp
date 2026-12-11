
class Solution {
public:
    int minChanges(int n, int k) {
        int ans = 0;

        while(n > 0 || k > 0){
            int digit_1 = n & 1;
            int digit_2 = k & 1;

            if(digit_1 == 0 && digit_2 == 1){
                return -1;
            }

            if(digit_1 == 1 && digit_2 == 0){
                ans++;
            }

            n >>= 1;
            k >>= 1;
        }

        return ans;
    }
};
