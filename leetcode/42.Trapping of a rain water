class Solution {
public:
    int trap(vector<int>& height) {
        int h=height.size();
        vector<int> prefixmax(height.begin(),height.end());
        vector<int> suffixmax(height.begin(),height.end());
        prefixmax[0]=height[0];
        int m=height[0];
        for(int i=1;i<h;i++){
            m=max(prefixmax[i],m);
            prefixmax[i]=m;
        }
        suffixmax[h-1]=height[h-1];
        m=height[h-1];
        for(int i=h-2;i>=0;i--){
            m=max(suffixmax[i],m);
            suffixmax[i]=m;
        }
        int total=0;
        for(int i=0;i<h;i++){
            if(height[i]<prefixmax[i] && height[i]<suffixmax[i]){
                total+=min(prefixmax[i],suffixmax[i])-height[i];
            }
        }
        return total;
    }
};
