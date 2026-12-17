class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int leftsum=0;
        int n=nums.size();
        int totalsum=0;
        for(int i=0;i<n;i++){
            totalsum=totalsum+nums[i];
        }

        for(int i=0;i<n;i++){
            int rightsum= totalsum-nums[i]-leftsum;
            if(rightsum==leftsum){
                return i;
            }
            leftsum += nums[i];
        }
        return -1;
        
    }
};