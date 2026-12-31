
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {

        unordered_map<int,int> temp;
        int n = edges.size();

        for(int i = 0; i < n; i++) {
            temp[edges[i][0]]++;
            temp[edges[i][1]]++;
        }

        int maxi = INT_MIN;
        int ans = -1;

        for(auto x : temp) {

            if(maxi < x.second) {
                maxi = x.second;
                ans = x.first;
            }
        }

        return ans;
    }
};
