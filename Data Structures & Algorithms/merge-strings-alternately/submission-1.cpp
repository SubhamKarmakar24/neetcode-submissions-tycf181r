class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int pointer1=0, pointer2=0;
        string s = "";
        bool swapped = false;

        if (word1.length()>word2.length()) {
            swap(word1, word2);
            swapped = true;
        }

        while(pointer1<word1.length()) {
            if (!swapped) {
                s += (char)word1[pointer1++];
                s += (char)word2[pointer2++];
            } else {
                s += (char)word2[pointer2++];
                s += (char)word1[pointer1++];
            }
            
        }

        while(pointer2<word2.length()) {
            s += word2[pointer2++];
        }

        return s;
    }
};