class Solution {
public:
   
    string resultingString(string s) {
        stack<char>st;
         for(int i=0;i<s.length();i++)
         {
             
              char left=' ';
              char right=' ';
              if(s[i]=='a')
              {
                  left='z';
                  right='b';
              }else if(s[i]=='z')
              {
                 left='y';
                 right='a';
              }
              else{
                 left=s[i]-1;
                 right=s[i]+1;
              }

              if(!st.empty()&&(st.top()==left||st.top()==right))
              {
                   st.pop();
              }else{
                 st.push(s[i]);
              }

         }
         string ans="";
         while(!st.empty())
         {
             ans.push_back(st.top());
             st.pop();
         }
         reverse(ans.begin(),ans.end());
         return ans;
        
    }
};