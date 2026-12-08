#include<algorithm>
class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        int count=0;
        sort(g.begin(),g.end());
        sort(s.begin(),s.end());
        int child_index=0;
        int cookies_index=0;
        int child_size=g.size();
        int cookies_size=s.size();
        while(child_index<child_size && cookies_index<cookies_size){
            if(g[child_index]<=s[cookies_index]){
                count++;
                child_index++;
                cookies_index++;
            }
            else{
                cookies_index++;
            }
        }
        return count;
    }
};
