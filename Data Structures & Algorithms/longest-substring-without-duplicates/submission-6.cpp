class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>mp;
        int st=0;int e=0; int len=0;
        int maxlen=0;
        for(int i=0;i<s.size();i++){
            if(mp.find(s[i])!=mp.end() && mp[s[i]]>=st){
                int idx=mp[s[i]];
                st=idx+1;
                
                mp[s[i]]=i;
                e=i+1;
            }
            else{
                e=i+1;
                len=e-st;
                maxlen=max(maxlen,len);
                mp[s[i]]=i;
            }
        }
        return maxlen;
    }
};
