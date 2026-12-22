//
// Created by 91914 on 20-12-2026.
//
#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

/*
Example 1:

Input: s = "abcabcbb"
Output: 3
Explanation: The answer is "abc", with the length of 3. Note that "bca" and "cab" are also correct answers.
Example 2:

Input: s = "bbbbb"
Output: 1
Explanation: The answer is "b", with the length of 1.
Example 3:

Input: s = "pwwkew"
Output: 3
Explanation: The answer is "wke", with the length of 3.
Notice that the answer must be a substring, "pwke" is a subsequence and not a substring.
 */

int lengthOfLongestSubstring(string s) {

    unordered_set<char> st;
    int left = 0;
    int maxlen = 0;

    for (int i = 0; i < s.size(); i++) {
        while (st.find(s[i]) != st.end()) {
            st.erase(s[left]);
            left++;
        }
        st.insert(s[i]);
        int len = i - left + 1;
        maxlen = max(maxlen, len);
    }
    return maxlen;
}

int main() {
    string s = "abcabcbb";
    cout << lengthOfLongestSubstring(s);

}
