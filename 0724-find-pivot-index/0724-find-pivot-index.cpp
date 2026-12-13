class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int totSum = 0;
        int leftSum = 0;
        for(int i=0; i<nums.size(); i++){
            totSum += nums[i];
        }

        for(int i=0; i<nums.size(); i++){
           if(leftSum ==  totSum - leftSum -  nums[i]){
            return i;
           }
           else{
            leftSum += nums[i];
           }
        }
        return -1;

    }
};