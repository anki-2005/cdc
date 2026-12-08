class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int size = nums.size();
        vector<long long> presum(size);
        vector<long long> suffsum(size);
        long long psum =0 ;
        long long ssum =0 ;
        for(int i=0 ; i<size ; i++){
             psum += nums[i];
             ssum += nums[size -(i+1)];
             presum[i]=psum;
             suffsum[size-i-1]=ssum;
        }
        long long ans ;
        long long absdiff =0;
        int mindiff = INT_MAX;
        for(int i=0; i<size ;i++){
            if(i == size-1){
                absdiff = abs(presum[i]/(i+1));
            }
            if(i != size-1){
             absdiff = abs(presum[i]/(i+1) - (suffsum[i]-nums[i])/(size- (i+1)));
            }
            if(absdiff < mindiff){
                 ans = i ;
                 mindiff = absdiff;
            }
        }
        return ans;
    }
};