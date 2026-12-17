class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        int left =0;
        int end= numbers.size()-1;
        while(left<end){
            int sum=numbers[left]+numbers[end];
            if(sum==target){
                return {left+1 , end+1};
            }
            else if(sum<target){
                left++;
            }
            else{
                end--;
            }
        }
        return{};
        
    }
};