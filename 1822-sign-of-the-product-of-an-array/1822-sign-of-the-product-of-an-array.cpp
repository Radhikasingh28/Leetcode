
class Solution {
public:
    int arraySign(vector<int>& nums) {
        int res = 1;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 0) {
                res = 0;
                break;
            }
            else if (nums[i] < 0) {
                res = res * -1;
            }
        }

        if (res > 0) {
            return 1;
        }
        else if (res == 0) {
            return 0;
        }
        else {
            return -1;
        }
    }
};
