class Solution{
public:
    int longestSubarray(vector<int> &nums, int k){
        int maxsub=0;
        for(int i=0; i<nums.size();i++)
        {
            for(int j=i; j<nums.size();j++)
            {    int currsum=0;
                for(int k=i;k<=j;k++)
                {
                  currsum+=nums[k];
                }

                if(currsum==k)
                {
                  maxsub=max(maxsub,(j-i+1));
                }
            }
        }
        return maxsub;
    }
};
