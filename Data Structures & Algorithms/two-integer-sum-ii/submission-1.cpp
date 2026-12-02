class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int,int> mpp;
        for(int i=0;i<numbers.size();i++){
            int t2= target-numbers[i];
            if(numbers[i]>=t2 && mpp.contains(t2)){
                return {mpp[t2]+1,i+1};
            }
            else{
                mpp[numbers[i]]=i;
            }
        }
        return {};
    }
};
