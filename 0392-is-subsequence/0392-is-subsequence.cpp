class Solution {
public:
    bool isSubsequence(string s, string t) {
        int n=s.size();
        int m=t.size();
        int k=0;
        for(int i=0; i<n; i++)
        {
            bool found =false;
            for(int j=k; j<m; j++)
            {
                if(s[i]==t[j])
                {
                    found=true;
                    k=j+1;
                    break;
                }
            }
            if(found==false)
            {
                return false;
            }
        }
        return true;
    }
};