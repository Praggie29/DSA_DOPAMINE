class Solution {
public:
    int threeSumClosest(vector<int>& nums, int target) {
       int n=nums.size();
       sort(nums.begin(),nums.end());
       int diff=INT_MAX;
       int ans=0;
       for(int i=0;i<n;i++){
        if(i>0 && nums[i]==nums[i-1]) continue;
        int j=i+1,k=n-1;
        while(j<k){
            int sum=nums[i]+nums[j]+nums[k];
            if(sum==target) return target;
            else if(abs(sum-target)<diff){
                diff=abs(sum-target);
                ans=sum;
            }
            if(sum>target) k--;
            else j++;
        }
       }
       return ans;
    }
};