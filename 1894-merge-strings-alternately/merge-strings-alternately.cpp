class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string ans;
        int i=0;
        int j=0;
        int flag=0;
        while(i!=word1.length()&&j!=word2.length()){
            if(flag==0){
                ans.push_back(word1[i]);
                i++;
                flag=1;
            }
            if(flag==1){
              ans.push_back(word2[j]);
                j++;
                flag=0;  
            }
        }
    while(i<word1.length()){
        ans.push_back(word1[i]);
                i++;
    }
    while(j<word2.length()){
        ans.push_back(word2[j]);
                j++;
    }
    return ans;
    }
};