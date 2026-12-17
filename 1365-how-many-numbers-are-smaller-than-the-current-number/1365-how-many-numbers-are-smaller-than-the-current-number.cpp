class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int n=nums.size();
        vector<int> count(101,0);
        for(auto num:nums) count[num]++;

        //prefix counting logic used
        for(int i=1;i<101;i++){
            count[i]+=count[i-1];
        }
        vector<int>ans(n);
        for(int i=0;i<n;i++){
            ans[i]=(nums[i]==0)? 0: count[nums[i]-1];//answer for ith one is stored in count[i-1]
        }
        return ans;
    }
};