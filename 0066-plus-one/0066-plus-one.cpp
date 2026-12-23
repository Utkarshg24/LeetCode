class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int l=digits.size()-1;
        if(digits[l]>=0 && digits[l]<9){
            digits[l]++;
            return digits;
        }
        else{
            while(l>=0 && digits[l]==9){
                digits[l]=0;
                l--;
            }
            if(l >= 0){
                digits[l]++;
            }
            else{
                digits.insert(digits.begin(), 1);
            }
        }
        return digits;
    }
};