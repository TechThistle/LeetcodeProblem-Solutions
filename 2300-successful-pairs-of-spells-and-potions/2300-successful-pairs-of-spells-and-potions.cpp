class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        sort(potions.begin(), potions.end());
        int n=spells.size();
        int m=potions.size();
        vector<int>ans;
        for(int i=0; i<n; i++)
        {
            int low=0;
            int high=m-1;
            int index=m;
            while(low<=high) 
            {
                int mid=low+(high-low)/2;
                long long mul=(long long) spells[i]*potions[mid];
                if(mul>=success)
                {
                    index=mid;
                    high=mid-1;
                }
                else 
                {
                    low=mid+1;
                }
            }
            ans.push_back(m-index);
        }
        return ans;
    }
};