class Solution {
public:
    int minimumBuckets(string hamsters) {
        vector<int>v(hamsters.size(),0);
        for(int i=0;i<hamsters.length();i++)
        {
                  if(hamsters[i]=='H')
                  {
                      if(i==0)
                      {
                           if(hamsters.length()==1||hamsters[i+1]=='H') return-1;
                           v[i+1]+=1;
                           continue;
                      }else if(hamsters.length()-1==i)
                         {
                              if(hamsters[i-1]=='H')
                              {
                                return -1;
                              }
                              v[i-1]+=1;
                             continue;
                         }else{
                                 if(hamsters[i+1]=='H'&&hamsters[i-1]=='H')return -1;
                                 if(hamsters[i-1]!='H')
                                 v[i-1]+=1;
                                  if(hamsters[i+1]!='H')
                                 v[i+1]+=1;

                         }
                  }
        }
        int ans=0;
        for(int i=0;i<v.size();i++)
        {
            
              if(hamsters[i]=='H'&&i==0)
              {
                   
                   ans++;
                    v[i+1]=7;

              }else if(hamsters[i]=='H'&&i==v.size()-1)
              {  
                      if(v[i-1]!=7)ans++;
              }else if(hamsters[i]=='H')
              {
                      if(v[i-1]==7||v[i+1]==7)continue;
                       else{
                       if(hamsters[i-1]!='H')
                            v[i-1]=7;
                            if(hamsters[i+1]!='H')
                            v[i+1]=7;

                         ans++;
                       }
              }
            //   cout<<v[i]<<" ";
            //   cout<<ans<<" "<<i<<endl;
        }
        return ans;
    }
};