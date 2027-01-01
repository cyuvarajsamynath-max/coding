class Solution {
public:
    int nthMagicalNumber(int n, int a, int b) {
        const long long mod=1e9+7;
        long long int low=1;
        long long high=1LL*n*min(a,b);
        long long int lcm=(1LL*a*b)/gcd(a,b);
        long long int mid;
        long long int count;
        while(low<=high){
            mid=low+(high-low)/2;
            count=(mid/a)+(mid/b)-(mid/lcm);
            if(count>=n) high=mid-1;
            else low=mid+1;
        } 
        return low%mod;  
    }
};