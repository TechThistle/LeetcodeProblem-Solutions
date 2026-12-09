class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        int n=arr.size();
        vector<int> freq;
        for(int i=0; i<n; i++)
        {
            bool counted=false;
            int count =0;
            for(int k=0; k<i; k++)
            {
                if(arr[i]==arr[k])
                {
                    counted=true;
                    break;
                }

            }
            if(counted==true)
            {
                continue;
            }
            for(int j=0; j<n; j++)
            {
                if(arr[i]==arr[j])
                {
                    count++;
                }
            }
            freq.push_back(count);
        }
        for(int i=0; i<freq.size(); i++)
        {
            for(int j=i+1; j<freq.size(); j++)
            {
                if(freq[i]==freq[j])
                {
                    return false;
                }
            }
        }
        return true;
    }
};