class Solution {
public:
    int sumOddLengthSubarrays(vector<int>& arr) {
        int n=arr.size();
        int sum=0;
        vector<int> pre(n);
        pre[0]=arr[0];
        for(int i=1;i<n;i++){
            pre[i]=pre[i-1]+arr[i];
        }
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                if((j-i+1)%2!=0){
                    if(i==0) sum=sum+pre[j];
                    else{
                        sum=sum+pre[j]-pre[i-1];
                    }
                }
            }
        }
        return sum;
    }
};