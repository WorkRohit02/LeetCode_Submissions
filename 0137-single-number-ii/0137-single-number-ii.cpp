class Solution {
public:
    int singleNumber(vector<int>& nums) {
        
        unordered_map<int,int> temp;

        for(int x : nums){
            temp[x]++ ;
        }

        for(auto x : temp){
            if(x.second == 1){
                return x.first ;
            }
        }

        return -1 ;

    }
};