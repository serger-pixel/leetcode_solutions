#pragma once
#include <unordered_map>
#include <string>
using namespace std;
class Solution {
public:
    int findSubStr(string s) {
        string result;
        unordered_map<char, bool> carry;
        string subStr;
        int currentLen = 0;
        int maxLen = 0;
        for (int i = 0; i < s.size(); i++) {
            unordered_map<char, bool> table;
            currentLen = 0;
            for (int j = 1; j < s.size() - i; j++) {
                if (table.find(s[i + j - 1]) == table.end()) {
                    table.insert(pair<char, bool>{s[i + j - 1], true});
                    currentLen++;
                    if (currentLen > maxLen) {
                        maxLen = currentLen;
                    }
                    continue;
                }
                break;

            }
            
        }
        return maxLen;
    }

    int lengthOfLongestSubstring(string s) {
        return findSubStr(s);
    }
};