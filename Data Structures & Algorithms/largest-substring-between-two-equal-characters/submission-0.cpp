class Solution {
public:
    int maxLengthBetweenEqualCharacters(string s) {
        map<char,int> mpp;
        int max_val = -1;

        for(int i = 0; i < s.length(); i++)
        {
            if (!mpp.contains(s[i]))
            {
                mpp[s[i]] = i;
            }
            else
            {
                max_val = max(max_val, i - mpp[s[i]] - 1);
            }
        }

        return max_val;
    }
};