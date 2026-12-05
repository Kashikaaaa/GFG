# Single Number III

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array `nums`, in which exactly two elements appear only once and all the other elements appear exactly twice. Find the two elements that appear only once. You can return the answer in  **any order**.

You must write an algorithm that runs in linear runtime complexity and uses only constant extra space.

 

Original
C++
 **Example 1:** 

```
Input: nums = [1,2,1,3,2,5]
Output: [3,5]
Explanation:  [5, 3] is also a valid answer.

```

 **Example 2:** 

```
Input: nums = [-1,0]
Output: [-1,0]

```

 **Example 3:** 

```
Input: nums = [0,1]
Output: [1,0]

```

 

 **Constraints:** 

- 2 <= nums.length <= 3 * 104
- -231 <= nums[i] <= 231 - 1
- Each integer in nums will appear twice, only two integers will appear once.

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 13.8 MB (beats 57.93%)  
**Submitted:** 2026-12-05T08:46:28.908Z  

```cpp
class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        long long xore =0;
        vector<int> ans;
        for(int i =0;i<nums.size();i++){
            xore= xore^nums[i];
        }
        long long mask = xore &(-xore);
        int a=0;
        int b=0;
        for(int i =0;i<nums.size();i++){
            if((nums[i] & mask)==0){
                a=a^nums[i];

            }
            else{
                b=b^nums[i];
            }
        }
        ans.push_back(a);
        ans.push_back(b);
        return ans;

    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/single-number-iii/)