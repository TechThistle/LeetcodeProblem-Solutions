class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first=0;
        long long second=0;

        for(int i=0; i<nums.size(); i++) 
        {
            long long value=abs(nums[i]);
            if (value>=first)
            {
                second=first;
                first=value;
            }
            else if(value>second) 
            {
                second=value;
            }
        }
        long long ans=first*second*100000;
        return ans;
    }
};