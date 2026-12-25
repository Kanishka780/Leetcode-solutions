class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long sum=0;
        int n=nums.size();
        for(int i=0 ;i< n;i++){
            int mi=nums[i], ma=nums[i];
            for(int j=i; j<n;j++){
                mi= min(mi,nums[j]);
                ma= max(ma,nums[j]);
                sum+= ma-mi;
            }
        }
        return sum;
    }
};