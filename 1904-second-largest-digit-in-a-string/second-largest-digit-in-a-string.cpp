class Solution {
public:
    int secondHighest(string s) {
        set<int> dig;
        for(char c:s){
            if(isdigit(c))
            dig.insert(c-'0');
        }
        if(dig.size()<2) return -1;
        auto ans=dig.end();
        ans--;
        ans--;
        return *ans;

    }
};