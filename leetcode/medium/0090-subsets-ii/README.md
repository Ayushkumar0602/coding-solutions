# Subsets II

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums` that may contain duplicates, return *all possible* *subsets** (the power set)*.

The solution set **must not** contain duplicate subsets. Return the solution in **any order**.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,2,2]
Output: [[],[1],[1,2],[1,2,2],[2],[2,2]]

```

 **Example 2:** 

```
Input: nums = [0]
Output: [[],[0]]

```

 

 **Constraints:** 

- `1 <= nums.length <= 10`
- `-10 <= nums[i] <= 10`

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 36.92%)  
**Memory:** 13.8 MB (beats 10.61%)  
**Submitted:** 2026-12-28T04:21:30.272Z  

```cpp
class Solution {
public:
    void subset(vector<int>& nums, vector<vector<int>>& ans, vector<int>& temp,
                int index, int n) {
        if (index == n) {
            ans.push_back(temp);
            return;
        }

        int next = index + 1;
        while (next < n && nums[next] == nums[index]) {
            next++;
        }

        subset(nums, ans, temp, next, n);

        temp.push_back(nums[index]);
        subset(nums, ans, temp, index + 1, n);
        temp.pop_back();
    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());  
        vector<vector<int>> ans;
        vector<int> temp;

        subset(nums, ans, temp, 0, nums.size());
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/subsets-ii/)