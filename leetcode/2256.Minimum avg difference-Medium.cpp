class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long int sum=0;
        int numerator=1;
        int denominator=nums.size()-1;
        for(int x:nums) sum+=x;
        long int tempsum=nums[0];
        int avg;
        int index=0;
        if(denominator!=0)
            avg=abs(tempsum/numerator-(sum-nums[0])/denominator);
        else avg=abs(tempsum/numerator);
        int m=avg;
        for(int i=1;i<nums.size();i++){
            tempsum+=nums[i];
            numerator++;
            denominator--;
            if(denominator!=0)
                avg=abs((tempsum/numerator)-(sum-tempsum)/denominator);
            else 
                avg=abs(tempsum/numerator);
            if(m>avg){
                index=i;
                m=avg;
            }
        }
        return index;
    }
};
