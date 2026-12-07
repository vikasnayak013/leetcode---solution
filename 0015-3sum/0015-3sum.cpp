class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ans;
        int n = nums.size();

        sort(nums.begin(), nums.end());

        for(int i=0; i<n-2; i++){
            int left = i+1;
            int right = n-1;

            if(i>0  && nums[i] == nums[i-1]){
                continue;
            }
            while(left < right){
                int sum = nums[i] + nums[left] + nums[right];
                if(sum == 0){
                    ans.push_back({nums[i] , nums[left] , nums[right]});
                
                
                while(left < right  && nums[left]==nums[left+1]){
                    left++;
                }
                while(left < right  && nums[right]==nums[right-1]){
                    right--;
                }
                left++;
                right--;
            }
            else if(sum < 0){
                    left++;
                }
                else{   // (sum > 0)
                    right--;
                }
            }
        }
        return ans;
    
    }
};




//         sort(nums.begin(), nums.end());

//         for(int i=0; i<n-2; i++){
//             // skip duplicates
//             if(i>0  && nums[i] == nums[i-1])  continue ;

//             int start = i+1;
//             int end = n-1;

//             while(start < end){
//                 int sum = nums[i] + nums[start] + nums[end];
                
//                 if(sum == 0){
//                     ans.push_back({nums[i], nums[start], nums[end]});
//                     // skip duplicates 
//                     while(start < end && nums[start]==nums[start+1])  start++;
//                     while(start < end && nums[end]==nums[end-1]) end--;
                    
//                     start++;
//                     end--;
//                 }
//                 else if(sum < 0){
//                     start++;
//                 }
//                 else{   // (sum > 0)
//                     end--;
//                 }
//             }
//         }
//         return ans;
//     }
// };