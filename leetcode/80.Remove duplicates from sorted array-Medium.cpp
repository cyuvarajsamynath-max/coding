class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k=2;
        if(nums.size()==0) return 0;
        if(nums.size()==1) return 1;
        if(nums.size()==2) return nums.size();
        for(int i=2;i<nums.size();i++){
            if(nums[i]!=nums[k-2]){
                nums[k]=nums[i];
                k++;
            }
        }
        return k;
    }
};
