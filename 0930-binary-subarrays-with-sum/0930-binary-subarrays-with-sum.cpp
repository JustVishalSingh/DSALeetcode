class Solution {
public:
    int atmost(vector<int>& nums, int goal){
        if(goal<0) return 0;
        int i=0, j=0, sum=0;
        int count=0;
        for(int i=0; i<nums.size(); i++){
            sum+=nums[i];

            while(sum>goal){
                sum-=nums[j];
                j++;
            }
            count+=i-j+1;
        }
        return count;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return atmost(nums, goal)-atmost(nums, goal-1);
    }
};