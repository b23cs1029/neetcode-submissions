class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>mp;
        int st=0; int len=0;
        int maxlen=0;
        for(int i=0;i<s.size();i++){
            if(mp.find(s[i])!=mp.end() && mp[s[i]]>=st){
                int idx=mp[s[i]];
                st=idx+1;
                mp[s[i]]=i;
            }
            else{
                len=i-st+1;
                maxlen=max(maxlen,len);
                mp[s[i]]=i;
            }
        }
        return maxlen;
    }
};
