class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int prevlen =0;
        int maxlen = 1;
        int nextlen=0;
        int i=0;
        while(i<n){
            int m = i+1;
            while(m < n){
                if(nums[m-1]<=nums[m]) m++;
                else break;
            }
            nextlen = m-i;
            maxlen= max(maxlen,min(nextlen+1,n));
            if(i >=2){
                bool changeleft = (nums[i-2]<= nums[i]);
                bool changecurr = (i+1 < n) && (nums[i-1] <= nums[i+1]);
                if(changeleft || changecurr) {
                    maxlen = max(maxlen , prevlen+nextlen);
                }
            }
           prevlen = nextlen;
           i=m;
        }
        return maxlen ;
    }
};