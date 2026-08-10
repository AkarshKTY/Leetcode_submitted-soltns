/*
125. Valid Palindrome
Difficulty: Easy

A phrase is a palindrome if, after converting all uppercase letters into lowercase letters and removing all non-alphanumeric characters, it reads the same forward and backward. Alphanumeric characters include letters and numbers.

Given a string s, return true if it is a palindrome, or false otherwise.

 

Example 1:

Input: s = "A man, a plan, a canal: Panama"
Output: true
Explanation: "amanaplanacanalpanama" is a palindrome.

Example 2:

Input: s = "race a car"
Output: false
Explanation: "raceacar" is not a palindrome.

Example 3:

Input: s = " "
Output: true
Explanation: s is an empty string "" after removing non-alphanumeric characters.
Since an empty string reads the same forward and backward, it is a palindrome.

 

Constraints:

	
- 1 <= s.length <= 2 * 105
	
- s consists only of printable ASCII characters.
*/

class Solution {
public:
    bool isPalindrome(string s) {
        string str = "";
        for(char c : s){
            if(isalnum(c)) {
                str += tolower(c);
            }
        }
        int left = 0;
        int right = str.size()-1;

        while(left<right){
            if(str[left] != str[right]){
                return false;
            }
            left++;
            right--;
        }
        return true;
        // for(int i=0; i<s.size(); i++){
        //     if(!s>=65 && !s<=90 && !s>=97 && !s<=122) s.erase(i, 1);
        // }
        // string s2 = s;
        // for(int i=0; i<s.size(); i++){
        //     s2[i] = s2[i] + s2[n-1-i];
        //     s2[n-1-i] = s2[i] - s2[n-1-i];
        //     s2[i] = s2[i] - s2[n-1-i];
        // }
        // for(int i=0; i<size(); i++){
        //     if(s[i]!=s2[i]) return false; 
        // }
        // return true;
    }
};