class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int l=s.length();
        string str;
        for(int i=0;i<words.size();i++)
        {
               str+=words[i];
               if(str.length()==l&&str==s)return 1;
               if(str.length()>l)return 0;
        }
        return 0;
    }
};