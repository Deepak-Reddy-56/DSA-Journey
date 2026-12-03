class Solution {
public:
    int maxArea(vector<int>& height) {
        int l = 0, r = height.size()-1, v = 0, vmax = INT_MIN;
        while(l<r){
            v = min(height[l],height[r])*(r-l);
            if(height[l]<=height[r]){
                l++;
            }
            else{
                r--;
            }
            vmax = max(vmax, v);
        }
        return vmax;
    }
};