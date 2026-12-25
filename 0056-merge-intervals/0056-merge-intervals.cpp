class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
    int n = intervals.size();
    sort(intervals.begin(),intervals.end());
    vector<vector<int>> ans;

    int start = intervals[0][0];
    int end = intervals[0][1];

    for(int i=1; i<n; i++){
        int currstart = intervals[i][0];
        int currend = intervals[i][1];
            if(currstart <= end){
                end = max(end,currend); 
            }else{
                ans.push_back({start,end});
                start = currstart;
                end = currend;
            }
        }    

        ans.push_back({start,end});

        return ans;
    }
};