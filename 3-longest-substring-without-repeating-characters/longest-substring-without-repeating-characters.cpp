class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        if(s.size()==0) return 0;
       int l=0;
       int Max=1;
       vector<char> m(256,0);
       for(int r=0;r<s.size();r++){
            m[s[r]]++;
           while(m[s[r]]>1){
            m[s[l]]--;
            l++;
           }
           Max=max(Max,r-l+1);
       }
       return Max;

    }
};