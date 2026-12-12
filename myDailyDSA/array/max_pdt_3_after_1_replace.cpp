class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxim = INT_MIN;
        long long maxIdx = -1;
        long long prevMax = -1;
        for(long long i=0;i<nums.size();i++){
            if(abs(nums[i]) > maxim){
                prevMax = maxIdx;
                maxIdx = i;
                maxim = abs(nums[i]);
            } else if(prevMax == -1 || abs(nums[i]) > abs(nums[prevMax])){
                prevMax = i;
            }
        }
        long long pdt = 1LL * abs(nums[maxIdx]) * abs(nums[prevMax]) * 100000;
        return pdt;
    }
};