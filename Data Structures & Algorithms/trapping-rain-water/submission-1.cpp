class Solution {
public:
    int trap(vector<int>& height) {
        if(height.size()<3){
            return 0;
        }
        int left=1;
        int right=height.size()-2;
        int leftmx=height[0];
        int rightmx=height[height.size()-1];
        int ans=0;
        while(left<=right){
            if(leftmx<rightmx){
                if(height[left]<=leftmx){
                    ans+=leftmx-height[left];
                    
                }
                else{
                    leftmx=height[left];
                }
                left++;
            }
            else{
                if(height[right]<=rightmx){
                    ans+=rightmx-height[right];
                }else{
                    rightmx=height[right];
                }
                right--;
            }
        }
        return ans;
    }
};