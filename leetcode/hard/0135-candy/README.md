# Candy

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

There are `n` children standing in a line.

Each child is assigned a rating value given in the integer array `ratings`.

You are giving candies to these children subjected to the following requirements:

- Each child must have at least one candy.
- Children with a higher rating get more candies than their neighbors.

Return the  **minimum**  number of candies you need to have to distribute the candies to the children.

 

Original
C++
 **Example 1:** 

```
Input: ratings = [1,0,2]
Output: 5
Explanation: You can allocate to the first, second and third child with 2, 1, 2 candies respectively.

```

 **Example 2:** 

```
Input: ratings = [1,2,2]
Output: 4
Explanation: You can allocate to the first, second and third child with 1, 2, 1 candies respectively.
The third child gets 1 candy because it satisfies the above two conditions.

```

 

 **Constraints:** 

- 1 <= n == ratings.length <= 5 * 104
- 0 <= ratings[i] <= 5 * 104

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 68.4 MB (beats 79.49%)  
**Submitted:** 2026-12-01T07:10:16.059Z  

```cpp
class Solution {
public:
    int candy(vector<int>& ratings) {
        int n= ratings.size();
        int i =1;
        int sum =1;
        
        while(i<n){
            if(ratings[i]==ratings[i-1]){
                sum+=1;
                i++;
                continue;

            }
            int peak=1;
            while(i<n && ratings[i]>ratings[i-1]){
                peak+=1;
                sum+=peak;
                i++;

            }
            int down =1;
            while(i<n && ratings[i]<ratings[i-1]){
                sum+=down;
                down+=1;
                
                i++;

            }
            if(peak<down){
                sum+=down-peak;
            }

        }
        return sum;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/candy/)