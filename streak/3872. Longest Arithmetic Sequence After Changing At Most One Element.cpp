class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        //
        int n = nums.size();
        //first chec karte ha k agle wala or current wale me diff same ha to plus plus else len = 2
        int result = 3; //q k two to ho ge hi and plus one kar k third ham bana hi sakte ha 
        int len = 2;
        for(int i = 2 ; i < n; i++){
            if(nums[i] - nums[i - 1] == nums[i-1] - nums[i-2]){
                len++;
            }else{
                len = 2;
            }
            result = max(result, min(len + 1, n));
        }
        //ab merge wala logic
        for(int i = 1; i <n - 1 ; i++){
            int d = nums[i + 1] - nums[i - 1];
            if(d % 2 != 0){
                continue;
            }
            d = d / 2;
            if(nums[i] == nums[i - 1] + d){
                continue;
            }
            int left = 1;
            int right = 1;
            for(int j = i - 1; j >= 1 && nums[j - 1] + d == nums[j]; j--){
                left++;
            }          
            for(int j = i + 1; j + 1< n && nums[j + 1] == nums[j] + d; j++){
                right++; 
            }
            result = max(result, left + 1 + right);
        }
        return result;

    }
};