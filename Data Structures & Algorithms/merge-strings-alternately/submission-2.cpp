class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int pointer1=0, pointer2=0;
        string s = "";

        while(pointer1<word1.length() && pointer2<word2.length()) {
            s += (char)word1[pointer1++];
            s += (char)word2[pointer2++];
        }

        if (pointer1==word1.length()) {
            while(pointer2<word2.length()) {    
                s += word2[pointer2++];
            }
        } else {
            while(pointer1<word1.length()) {    
                s += word1[pointer1++];
            }
        }

        return s;
    }
};