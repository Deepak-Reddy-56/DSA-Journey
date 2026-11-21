    class Solution {
    public:
        vector<vector<int>> merge(vector<vector<int>>& intervals) {
                int n = intervals.size();
                sort(intervals.begin(), intervals.end());
                int start = intervals[0][0];
                int end = intervals[0][1];
                vector<vector<int>> ans;
                ans.push_back({start, end});
                int j = 0;
            for(int i=1; i<n; i++){
                start = intervals[i][0];
                end = intervals[i][1];
                if(ans[j][1] >= start){
                    ans[j][1] = max(end, ans[j][1]);
                }
                else{
                    ans.push_back({start, end});
                    j++;
                }
            }
            return ans;
        }
    };