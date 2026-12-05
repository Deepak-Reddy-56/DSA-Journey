class Solution {
public:
    int cntnums(vector<int>& nums, int l, int h, int mid){
        int cnt = 0;
        int e = mid+1;
        for(int i=l; i<=mid; i++){
            while(e<=h && nums[i] > 2LL*nums[e]){
                e++;
            }
            cnt += e-(mid+1);
        }
        return cnt;
    }

    void merge(vector<int>& nums, int l, int h, int mid){
        int s = l, e=mid+1;
        vector<int> temp;
        while(s<=mid && e<=h){
            
            if(nums[s]<=nums[e]){
                temp.push_back(nums[s]);
                s++;
            }
            else{
                temp.push_back(nums[e]);
                e++;
            }}

            while(s<=mid){
                temp.push_back(nums[s++]);
            }

            while(e<=h){
                temp.push_back(nums[e++]);
            }

            for(int i=l; i<=h; i++){
                nums[i] = temp[i-l];
            }
    }

    int mergesort(vector<int>& nums, int l, int h){
        int cnt = 0;
        if(l>=h) return cnt;
        int mid = l+(h-l)/2;
        cnt += mergesort(nums, l, mid);
        cnt += mergesort(nums, mid+1, h);
        cnt += cntnums(nums, l, h, mid);
        merge(nums, l, h, mid);

        return cnt;
    }
    int reversePairs(vector<int>& nums) {
        return mergesort(nums, 0, nums.size()-1);
    }
};