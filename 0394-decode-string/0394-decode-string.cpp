class Solution {
public:
    string decodeString(string s) {
        int n=s.size();
        stack<int> nums;
        stack<string> str;
        string curr="";
        int num=0;
        for(int i=0; i<n; i++) 
        {
            if(isdigit(s[i])) 
            {
                num=num*10+(s[i]-'0');
            }
            else if(s[i]=='[') 
            {
                nums.push(num);
                str.push(curr);
                num=0;
                curr="";
            }
            else if(s[i]==']') 
            {
                int re=nums.top();
                nums.pop();
                string prev=str.top();
                str.pop();
                string temp="";
                for(int j=0; j<re; j++) 
                {
                    temp+=curr;
                }
                curr=prev+temp;
            }
            else 
            {
                curr+=s[i];
            }
        }
        return curr;
    }
};