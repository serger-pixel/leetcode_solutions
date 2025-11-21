#pragma once
#include <cassert>
#include <vector>
#include "minimum-size-subarray-sum.h"
using namespace std;

class Test {
public:
	void doTest() {
		Solution solution = Solution();
		{
			vector<int> input = { 10,2,3 };
			assert(solution.minSubArrayLen(6, input) == 1);
		}

	}
};