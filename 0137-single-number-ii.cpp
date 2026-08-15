/*
137. Single Number II
Difficulty: Medium

Given an integer array nums where every element appears three times except for one, which appears exactly once. Find the single element and return it.

You must implement a solution with a linear runtime complexity and use only constant extra space.

 

Example 1:

Input: nums = [2,2,3,2]
Output: 3
Example 2:

Input: nums = [0,1,0,1,0,1,99]
Output: 99

 

Constraints:

	
- 1 <= nums.length <= 3 * 104
	
- -231 <= nums[i] <= 231 - 1
	
- Each element in nums appears exactly three times except for one element which appears once.
*/

class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n=nums.size();
        int m=32;
      int bits_freq[32] = {0};
        for(int i=0;i<n;i++){
            int no=nums[i];
            for(int j=0;j<=31;j++){
                if(no&(1<<j)){
                    bits_freq[j]++;
                }
            }
        }

        int result=0;
        for(int i=0;i<=31;i++){
            if(bits_freq[i]%3){
                result=result|(1<<i);
            }
        }

        return result;
    }
};