class Solution {
public:
    int largestAltitude(vector<int>& gain) {
      /*  int n=gain.size();
        vector<int> p(n+1);
        p[0]=0;
        for(int i=1;i<=n;i++){
            p[i]=p[i-1]+gain[i-1];
        }
        int Max=INT_MIN;
        for(int i=0;i<=n;i++){
            Max=max(Max,p[i]);
        }
        return Max; */
        int n=gain.size();
        gain.push_back(0);
        for(int i=n;i>=1;i--){
            gain[i]=gain[i-1];
        }
        gain[0]=0;
        for(int i=1;i<=n;i++){
            gain[i]=gain[i]+gain[i-1];
        }
        int Max=INT_MIN;
        for(int val:gain){
            Max=max(Max,val);
        }
        return Max;
    }
};