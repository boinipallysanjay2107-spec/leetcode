class Solution {
public:
    int lengthOfLastWord(string s) {
        int flag=0;
        int c=0;
        if(s.length()==1&&s[0]!=' ') return 1;
        for(int i=s.length()-1;i>=0;i--){
            if(flag==1) c++;
            if(s[i]!=' '&&flag==0){
                flag=1;
                c++;
            }
            else if(s[i]==' '&&flag==1){
                return c-1;
            }
        }
        return c;
    }
};