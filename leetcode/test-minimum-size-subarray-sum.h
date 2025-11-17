#pragma once
#include <cassert>
#include <vector>
#include "minimum-size-subarray-sum.h"
using namespace std;

class Test {
public:
	void doTest() {
		Solution main = Solution();
		{
			vector<int> input = { 2, 3, 1, 2, 7, 3 };
			assert(main.minSubArrayLen(7, input) == 1);
		}

	}
};