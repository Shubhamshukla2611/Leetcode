class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        vector<int>res;
        sort(nums.begin(),nums.end());

        int n=nums.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum=sum+nums[i];
        }
        int duplicate=0;
        for(int i=0;i<n-1;i++){
            if(nums[i]==nums[i+1]){
                duplicate = nums[i];
                res.push_back(duplicate);
            }
        }

        int missing=(n*(n+1))/2-sum+duplicate;
        res.push_back(missing);

        return res;
        
    }
};