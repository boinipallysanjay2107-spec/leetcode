class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.size()==0) return 0;
       int l=0;
       int Max=1;
       unordered_map<char,int> m;
       for(int r=0;r<s.size();r++){
           while(m.find(s[r])!=m.end()){
            m[s[l]]--;
            if(m[s[l]]==0) m.erase(s[l]);
            l++;
           }
           m[s[r]]++;
           Max=max(Max,r-l+1);
       }
       return Max;

    }
};