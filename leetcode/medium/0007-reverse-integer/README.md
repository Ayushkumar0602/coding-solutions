# Reverse Integer

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a signed 32-bit integer `x`, return `x` *with its digits reversed*. If reversing `x` causes the value to go outside the signed 32-bit integer range `[-231, 231 - 1]`, then return `0`.

 **Assume the environment does not allow you to store 64-bit integers (signed or unsigned).** 

 

Original
C++
 **Example 1:** 

```
Input: x = 123
Output: 321

```

 **Example 2:** 

```
Input: x = -123
Output: -321

```

 **Example 3:** 

```
Input: x = 120
Output: 21

```

 

 **Constraints:** 

- -231 <= x <= 231 - 1

## Solution

**Language:** C++  
**Runtime:** 3 ms (beats 37.43%)  
**Memory:** 8.8 MB (beats 6.99%)  
**Submitted:** 2026-12-06T07:38:10.271Z  

```cpp
class Solution {
public:
    int reverse(int x) {
        int ans = 0;

        while (x != 0) {
            int rem = x % 10;
            x /= 10;

            // Check for overflow before updating ans
            if (ans > INT_MAX / 10 || (ans == INT_MAX / 10 && rem > 7)) return 0;
            if (ans < INT_MIN / 10 || (ans == INT_MIN / 10 && rem < -8)) return 0;

            ans = ans * 10 + rem;
        }

        return ans;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/reverse-integer/)