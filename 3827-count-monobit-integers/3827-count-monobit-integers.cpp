class Solution {
public:
    bool IsMonobit(int n) {
        return (n & (n + 1)) == 0;
    }
    int countMonobit(int n) {
        int count = 0;
        for(int i = 0; i <= n; i++){
            if(IsMonobit(i) == true)
                count++;
        }
        return count;
    }
};