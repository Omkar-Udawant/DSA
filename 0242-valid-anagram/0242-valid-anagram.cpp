class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length())return false;
        int CntS[26] = {0};
        int CntT[26] = {0};
        for(int i = 0 ; i<s.size();i++)
        {
            CntS[s[i]-'a']++;
            CntT[t[i]-'a']++;

        }
        for(int i = 0 ;i<26;i++)
        {
            if(CntS[i]!=CntT[i])
            return false;

        } 
        return true;
    }
};