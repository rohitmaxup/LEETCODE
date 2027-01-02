class Solution {
public:
    int numberOfSubstrings(string s) {
        int left = 0 , right = 0 , validSubstringCount = 0 ;
        vector<int> charFreq(3,0);
        
        while(right< s.size())
        {
            charFreq[s[right]-'a']++;
        
        while (charFreq[0]&& charFreq[1]&&charFreq[2])
        {
            validSubstringCount += s.size() - right;
            charFreq[s[left++] - 'a']--;
        }

        right++;
        }
            return validSubstringCount;

    }
};