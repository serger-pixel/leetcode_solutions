#pragma once
#include <cstdlib>
#include <map>
#include <vector>
using namespace std;

class Solution {
public:

    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        map<int, pair<int, int>> lastIndex;
        int len = nums.size();
        for (int l = 0; l < len; l++) {
            if (lastIndex.find(nums[l]) == lastIndex.end()) {
                lastIndex[nums[l]] = pair<int, int>{ -1, l };
            }
            else {
                int r = l;
                if (lastIndex[nums[l]].first == -1) {
                    lastIndex[nums[l]] = pair<int, int>{ r - lastIndex[nums[l]].second, r };
                    continue;
                }
                if (lastIndex[nums[l]].first > r - lastIndex[nums[l]].second) {
                    lastIndex[nums[l]] = pair<int, int>{ r - lastIndex[nums[l]].second, r };
                }
            }
        }
        for (const auto eachPair : lastIndex) {
            if (eachPair.second.first <= k) {
                return true;
            }
        }
        return false;

    }
};