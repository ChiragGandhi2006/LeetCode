class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long n=nums.size();
        long long ans=1;
        for(int i=0;i<n;i++){
            nums[i]=abs(nums[i]);
        }
        sort(nums.rbegin(),nums.rend());
        ans*=1e5*nums[0]*nums[1];
        return ans;
    }
};