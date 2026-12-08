class Solution {
public:
    int countPrimes(int n) {
        // sieve of eratosthenes
        int count=0;
        if(n<=2) return 0;
        vector<bool> condition(n,true);
        for(int i=2;i*i<n;i++){
            if(condition[i]==true){
                for(int j=i*i;j<n;j+=i){
                    condition[j]=false;
                }
            }
        }
        for(int i=2;i<n;i++){
            if(condition[i]==true) count++;
        }
        return count;
    }
};
