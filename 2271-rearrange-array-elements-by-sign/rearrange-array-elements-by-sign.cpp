class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        int p=0;
        int ng=1;
        int i=0;
        int n=nums.size();
        vector<int>res(n);
        while(i<n){
            if(nums[i]>0){
                res[p]=nums[i];
                p+=2;
            }else{
                res[ng]=nums[i];
                ng+=2;
            }
            i++;
        }
        return res;
    }
};