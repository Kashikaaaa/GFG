# XOR of Number Range

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given two integers  **l**  and  **r**, find the bitwise XOR of all integers in the range  **[l, r]**  (both inclusive).

 **Examples:** 

```
Input: l = 4, r = 8 
Output: 8 
Explanation: The XOR of all integers from 4 to 8 is (4 xor 5 xor 6 xor 7 xor 8) = 8.
```

```
Input: l = 2, r = 4
Output: 5
Explanation: The XOR of all integers from 2 to 4 is (2 xor 3 xor 4) = 5.
```

```
Input: l = 5, r = 9
Output: 5
Explanation: The XOR of all integers from 5 to 9 is (5 xor 6 xor 7 xor 8 xor 9) = 5.

```

**Constraints:
**

1 ≤ l ≤ r ≤ 109

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-05T09:10:21.605Z  

```cpp
class Solution {
  public:
    int help(int l){
        if(l%4==1){
            return 1;
        }
        else if(l%4==2){
            return l+1;
        }
        else if(l%4==3){
            return 0;
        }
        else{
            return l;
        }
    }
    int findXOR(int l, int r) {
        // code here
        int a =help(l-1);
        int b= help(r);
        return a^b;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/find-xor-of-numbers-from-l-to-r/1)