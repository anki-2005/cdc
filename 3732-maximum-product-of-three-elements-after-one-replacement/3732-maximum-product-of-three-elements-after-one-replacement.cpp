class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long rep=1e5;
        priority_queue<int>maxheap;
        for(int i=0;i<nums.size();i++){
             maxheap.push(abs(nums[i]));
        }
        long long a=maxheap.top();
        maxheap.pop();
        long long b=maxheap.top();
        return a*b*rep;
    }
};