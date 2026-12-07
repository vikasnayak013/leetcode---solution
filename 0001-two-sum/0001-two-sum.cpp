class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        // USING TWO POINTER
        vector<pair<int,int>> v;
        for(int i=0; i<nums.size(); i++){
            v.push_back({nums[i],i});
        }
        sort(v.begin(), v.end());

         int n = v.size();
        int i=0;
        int j=n-1;
        while(i < j){
            int sum = v[i].first + v[j].first;
            if(sum == target){
                return {v[i].second, v[j].second};     
            }
            else if(sum > target){
                j--;
            }
            else if(sum < target){
                i++;
            }
            
        }
        return {};
    }
};




// for(int i=0; i<nums.size(); i++){
//             for(int j=i+1; j<nums.size(); j++){
//                 if(nums[i]+nums[j]==target){
//                     return {i,j};
//                 }
//             }
//         }
//         return {};
        
        //USING HASHMAP
    
        // map<int, int> mpp;
        // int n = nums.size();
        // for(int i=0; i<n; i++){
        //     int num = nums[i];
        //     int moreNeeded = target - nums[i];
        //     if(mpp.find(moreNeeded) != mpp.end()){
        //         return{mpp[moreNeeded], i};
        //     }
        //     mpp[num] = i;
        // }
        // return {-1, -1};



// class Solution {
// public:
//     vector<int> twoSum(vector<int>& nums, int target) {
//         vector<pair<int, int>> v;
//         for(int i=0; i<nums.size(); i++){
//             v.push_back({nums[i], i});
//         }
//         sort(nums.begin(), nums.end());

//         int i = 0;
//         int j = nums.size()-1;

//         while(i<j){
//             int sum = v[i].first + v[j].first;
//             if(sum == target){
//                 return {v[i].second, v[j].second};
//             }
//             else if(sum > target){
//                 j--;
//             }
//             else if(sum<target){
//                 i++;
//             }
//         }
//         return {};
//     }
// };



