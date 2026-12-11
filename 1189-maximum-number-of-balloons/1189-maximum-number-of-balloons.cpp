
class Solution {
public:
    int maxNumberOfBalloons(string text) {
        int freq[26] = {0};
        for(int i = 0; i < text.length(); i++) {
            freq[text[i] - 'a']++;
        }
        int b = freq[1];
        int a = freq[0];
        int l = freq[11] / 2;
        int o = freq[14] / 2;
        int n = freq[13];

        return min({b, a, l, o, n});
    }
};
