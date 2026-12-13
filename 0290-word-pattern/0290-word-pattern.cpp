
class Solution {
public:
    bool wordPattern(string pattern, string s) {
        string words[300];
        int n = 0;

        stringstream ss(s);
        string word;

        while(ss >> word) {
            words[n++] = word;
        }

        if(pattern.length() != n) {
            return false;
        }

        string map1[26];
        int map2[300] = {0};

        for(int i = 0; i < 26; i++) {
            map1[i] = "";
        }

        for(int i = 0; i < n; i++) {
            int ch = pattern[i] - 'a';

            if(map1[ch] == "" && map2[i] == 0) {
                map1[ch] = words[i];
            }

            if(map1[ch] != words[i]) {
                return false;
            }

            for(int j = 0; j < i; j++) {
                if(words[j] == words[i] && pattern[j] != pattern[i]) {
                    return false;
                }
            }
        }

        return true;
    }
};
