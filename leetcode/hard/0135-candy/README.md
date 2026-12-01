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
**Runtime:** 8 ms (beats 28.60%)  
**Memory:** 71.4 MB (beats 37.49%)  
**Submitted:** 2026-12-01T05:04:53.809Z  

```cpp
class Solution {
public:
    int candy(vector<int>& ratings) {
        vector<int> left(ratings.size(),1);
        int n=ratings.size();
        left[0]=1;
        for(int i =1;i<ratings.size();i++){
            if(ratings[i]>ratings[i-1]){
               left[i]= left[i-1]+1;

            }
            else{
                left[i]=1;
            }

        }
        int curr = 1;
        int sum = 0;

        // Right to left traversal
        for(int i = n-1; i >= 0; i--) {

            if(i < n-1 && ratings[i] > ratings[i+1]) {
                curr++;
            }
            else {
                curr = 1;
            }

            sum += max(curr, left[i]);
        }
        return sum;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/candy/)