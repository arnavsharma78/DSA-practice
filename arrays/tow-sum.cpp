// Problem: https://leetcode.com/problems/two-sum/
// Date: 2025-01-10
// Approach: HashMap
// Time: O(n)
// Space: O(n)

// Code:
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp;

        for (int i = 0; i < nums.size(); i++) {
            int diff = target - nums[i];
            if (mp.count(diff)) {
                return {mp[diff], i};
            }
            mp[nums[i]] = i;
        }

        return {};
    }
};
