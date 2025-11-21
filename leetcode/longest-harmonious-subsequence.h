#pragma once
#include <vector>
using namespace std;
class Solution {
public:
    int findLHS(vector<int>& nums) {
        int max;
        int min;
        int maxLen = 0;
        int len = nums.size();
        for (int i = 0; i < len; i++) {
            max = nums[i];
            min = nums[i];
            for (int j = i + 1; j < len; j++) {
                if (nums[j] > max) {
                    max = nums[j];
                }
                if (nums[j] < min) {
                    min = nums[j];
                }

                if (max - min == 1) {
                    if (j - i + 1 > maxLen) {
                        maxLen = j - i + 1;
                    }
                }
            }
        }
        return maxLen;
    }
};