class Solution {
public:
    vector<int> asteroidCollision(vector<int>& a) {
        int n=a.size();
        vector<int> st;
        for(int i=0; i<n; i++)
        {
            bool curr=true;
            while(!st.empty() && st.back()>0 &&a[i]<0)
            {
                if(st.back()<abs(a[i]))
                {
                    st.pop_back();
                }
                else if(st.back()==abs(a[i]))
                {
                    st.pop_back();
                    curr=false;
                    break;
                }
                else
                {
                    curr=false;
                    break;
                }
            }
            if(curr)
            {
                st.push_back(a[i]);
            }
        }
        return st;
    }
};