# Division without using multiplication, division and mod operator

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two integers **a** and  **b**, find the quotient obtained by dividing a by b without using multiplication (*), division (/), or modulus (%) operators.

The quotient should be truncated toward zero. Return the resulting quotient.

 **Examples:** 

```
Input: a = 10, b = 3
Output: 3
Explanation: 10/3 gives quotient as 3 and remainder as 1.
```

```
Input: a = 43, b = -8
Output: -5
Explanation: 43/(-8) gives quotient as -5 and remainder as 3.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-05T10:36:35.571Z  

```cpp
class Solution {
  public:
    int divide(int a, int b) {
        // code here
        if(a==b){
            return 1;
        }
         int sign =1;
         if(a<=0 && b>0){
             sign =-1;
         }
         if(a>0 && b<0){
             sign =-1;
         }
         int c = abs(a);
         int d = abs(b);
         int ans= 0;
         while(c>=d){
             int cnt =0;
             while(c>=(d<<(cnt+1))){
                 cnt++;
                 
             }
             ans+=(1<<cnt);
             c =c-(d*(1<<cnt));
             
         }
         if(sign == 1 && ans >= (1LL << 31))
             return INT_MAX;

         if(sign == -1 && ans >= (1LL << 31))
             return INT_MIN;
         return sign*ans;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/division-without-using-multiplication-division-and-mod-operator/1)