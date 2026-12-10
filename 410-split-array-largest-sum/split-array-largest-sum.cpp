class Solution {
public: 
    int fun(vector<int>& nums, int mid){
        int students=1;
        int pages=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            if(pages+nums[i]<=mid)
            pages+=nums[i];
            else
            {
                students++;
                pages=nums[i];

            }
        }
        return students;
    }
    int splitArray(vector<int>& nums, int k) {
        int mid=0;
        int low=*max_element(nums.begin(),nums.end());
        int high=accumulate(nums.begin(),nums.end(),0);
        int students=0;
        while(low<high){
            mid=(low+high)/2;
            students=fun(nums, mid);
            if(students>k)
            low=mid+1;
            else 
            high=mid;


        }
        return low;
    }
};