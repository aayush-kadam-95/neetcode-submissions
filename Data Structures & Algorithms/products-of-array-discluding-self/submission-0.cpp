class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prod(nums.size(),1);
        int pre=1;
        int suf=1;
        for(int i=0; i<nums.size(); i++){
            prod[i]=pre;
            pre*=nums[i];
        }
        for(int i=nums.size()-1; i>=0; i--){
            prod[i]*=suf;
            suf*=nums[i];
        }
        return prod;
    }
};
