class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> mp;
        int len=s.length();
        for(int i=0;i<len;i++){
            mp[s[i]]++;
        }
        string ans="";
        while(!mp.empty()){
            int max=0;
            char temp;
            for(auto &[key,value]:mp){
                if(value>max){
                    max=value;
                    temp=key;
                }
            }
            for(int i=0;i<max;i++){
                ans+=temp;
            }
            mp.erase(temp);
        }
        return ans;
    }
};
