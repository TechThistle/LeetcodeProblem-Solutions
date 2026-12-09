class Solution {
public:
    bool closeStrings(string word1, string word2) {
        int n=word1.size();
        int m=word2.size();
        if(n!=m)
        {
            return false;
        }
        vector<int> freq1(26,0);
        vector<int> freq2(26,0);
        for(int i=0; i<n; i++)
        {
            freq1[word1[i]-'a']++;
            freq2[word2[i]-'a']++;
        }
        vector<int> v1, v2;
        for(int i=0; i<26; i++)
        {
            if((freq1[i]==0 && freq2[i]!=0) || (freq1[i]!=0 && freq2[i]==0))
            {
                return false;
            }
            if(freq1[i]!=0)
            {
                v1.push_back(freq1[i]);
                v2.push_back(freq2[i]);
            }
        }
        sort(v1.begin(), v1.end());
        sort(v2.begin(), v2.end());
        return v1==v2;
    }
};