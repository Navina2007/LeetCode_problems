
class Solution {
public:
    string reverseWords(string s) {
        int left = 0;
        for(int right = 0; right <= s.length(); right++) {
            if(right == s.length() || s[right] == ' ') {
                int start = left;
                int end = right - 1;
                while(start < end) {
                    swap(s[start], s[end]);
                    start++;
                    end--;
                }
                left = right + 1;
            }
        }
        return s;
    }
};
