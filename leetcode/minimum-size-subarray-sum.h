#include<vector>
using namespace std;

class Solution {
public:
    vector<int> pref;
    int minSubArrayLen(int target, vector<int>& nums) {
        int len = nums.size() + 1;
        pref = vector<int>(len);
        pref[0] = 0;

        for (int i = 0; i < len - 1; i++) {
            pref[i + 1] = nums[i] + pref[i];
        }

        int subTarget = pref[len - 1];
        int l = 0;
        int r = len - 2;
        while (subTarget > target && l != r) {
            if (nums[l] > nums[r]) {
                r--;
            }

            else {
                l++;
            }
            subTarget = pref[r + 1] - pref[l];
        }

        if (subTarget == target) {
            return r - l + 1;
        }

        if (l == r && subTarget > target) {
            return 1;
        }

        if ((r<len - 3 && subTarget + nums[r + 1] > target) || (l > 0 && subTarget + nums[l - 1] > target)) {
            return r - l + 2;
        }
        return 0;
    }
};