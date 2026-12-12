class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int k=0, j=0;
        int n = nums.size();
        for(int i=0;i<n;i++){
            if(abs(nums[i])>k && abs(nums[i])>j){
                j = k;
                k = abs(nums[i]);
            }else if(abs(nums[i])>j && abs(nums[i])<=k){
                j = abs(nums[i]);
            }
        }
        long long ans = k * (j * 100000ll);
        return ans;

    }

};