# Single Number II

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums` where every element appears  **three times**  except for one, which appears  **exactly once**.  *Find the single element and return it*.

You must implement a solution with a linear runtime complexity and use only constant extra space.

 

Original
C++
 **Example 1:** 

```
Input: nums = [2,2,3,2]
Output: 3

```

 **Example 2:** 

```
Input: nums = [0,1,0,1,0,1,99]
Output: 99

```

 

 **Constraints:** 

- 1 <= nums.length <= 3 * 104
- -231 <= nums[i] <= 231 - 1
- Each element in nums appears exactly three times except for one element which appears once.

## Solution

**Language:** C++  
**Runtime:** 5 ms (beats 15.50%)  
**Memory:** 16.3 MB (beats 20.97%)  
**Submitted:** 2026-12-04T05:04:04.857Z  

```cpp
class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int ans =0;
        for(int bit =0;bit<32;bit++){
            int cnt =0;
            for(int i=0;i<nums.size();i++){
                if(nums[i] & (1<<bit)){
                    cnt++;
                }
            }
            if(cnt%3==1){
                ans= ans| (1<<bit);
            }
        }
        return ans;
        
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/single-number-ii/)