class Solution {
public:
    int count(vector<int>& nums, int low, int high, int mid){
        int cnt = 0;
        int e = mid+1;
        for(int i=low; i<=mid; i++){
            while(e<=high && nums[i] > 2LL*nums[e]){
                e++;
            }
            cnt = cnt + (e-(mid+1));
        }
        return cnt;
    }

    void merge(vector<int>& nums, int low, int high, int mid){
        vector<int> temp;
        int s=low, e=mid+1;
        while(s<=mid && e<=high){
            if(nums[s] <= nums[e]){
                temp.push_back(nums[s]);
                s++;
            }
            else{
                temp.push_back(nums[e]);
                e++;
            }
        }

        while(s<=mid){
            temp.push_back(nums[s]);
            s++;
        }

        while(e<=high){
            temp.push_back(nums[e]);
            e++;
        }

        for(int i=low; i<=high; i++){
            nums[i] = temp[i-low];
        }
    }
    int mergesort(vector<int>& nums, int low, int high){
        int cnt = 0;
        if(low >= high)
        return cnt;
        int mid = low + (high - low)/2;
        cnt += mergesort(nums, low, mid);
        cnt += mergesort(nums, mid+1, high);
        cnt += count(nums, low, high, mid);
        merge(nums, low, high, mid);
        return cnt;
    }
    int reversePairs(vector<int>& nums) {
        int cnt = 0;
        return mergesort(nums, 0, nums.size()-1);
    }
};