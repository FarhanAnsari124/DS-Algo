class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int k=0;
        int i=0;
        int n=nums.size();
        while(i<n){
            if(nums[i]%2==0){
                swap(nums[k],nums[i]);
                k++;
            }
            i++;
        }
        return nums;
    }
};