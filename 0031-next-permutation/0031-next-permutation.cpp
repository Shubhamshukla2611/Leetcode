class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n=nums.size();

        int pivot=-1;
        int i;
        for(i=n-2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                pivot=i;
                break;
            }
        }
        if(pivot==-1){
            sort(nums.begin(),nums.end());
            return;
        }

        for(i=n-1;i>pivot;i--){
            if(nums[i]>nums[pivot]){
                swap(nums[i],nums[pivot]);
                break;
            }
        }


        int j=pivot+1;
        int k=n-1;
        while(j<k){
            swap(nums[j],nums[k]);
            j++;
            k--;
        }
        
    }
};