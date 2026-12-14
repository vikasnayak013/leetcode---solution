class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {

        reverse(digits.begin(), digits.end());

        vector<int> ans;
        int carry = 1;
        int sum = 0;
        for(int i=0; i<digits.size(); i++){
            sum = digits[i] + carry;
            int digit = sum % 10;
            carry = sum / 10;

            ans.push_back(digit);
        }
        if(carry){
            ans.push_back(carry);
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};