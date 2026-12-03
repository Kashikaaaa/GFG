# Power Set

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given a string. You need to return the power set (in any order) of the string.

 **Examples:** 

```
Input: s = a
Output: ["","a"]
Explanation: empty string and "a" are only sets.
```

```
Input: s = abc
Output: ["", "a", "ab", "abc", "ac", "b", "bc", "c"]
Explanation: empty string, a, ab, abc, ac, b, bc, c are the sets.

```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-03T14:06:11.065Z  

```cpp
class Solution {
  public:
    vector<string> powerSet(string s) {
        // code here
        int subset = 1<<s.size();
        vector<string> ans;
        for(int num =0;num<subset;num++){
            string list ="";
            for(int i =0;i<s.size();i++){
                if(num & (1<<i)){
                    list.push_back(s[i]);
                }
            }
            ans.push_back(list);
        }
        return ans;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/power-set-using-recursion/1)