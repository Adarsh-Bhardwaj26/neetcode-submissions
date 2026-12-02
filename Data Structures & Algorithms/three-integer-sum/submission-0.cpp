class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> v;
        sort(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
            if(i>0 && nums[i]==nums[i-1])
                continue;
            unordered_map<int,int> mpp;
            int t=-nums[i];
            for(int j=i+1;j<nums.size();j++){
                int req=t-nums[j];
                if(mpp.contains(req)){
                    v.push_back({nums[i],nums[j],req});
                    while(j+1<nums.size() && nums[j]==nums[j+1]){
                        j++;
                    }
                }
                
                    mpp[nums[j]]=j;
            }
        }
        return v;
    }
};
