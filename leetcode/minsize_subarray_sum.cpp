class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int numssize=nums.size();
        int left=0;
        int currsum=0;
        int minlen=INT_MAX;
        for(int right=0;right<numssize;right++){
            currsum+=nums[right];
            if(currsum>=target){
                while(currsum>=target){
                    minlen=min(right-left+1,minlen);
                    currsum-=nums[left++];
                }
            }
        }
        return (minlen==INT_MAX)?0:minlen;
    }
};
