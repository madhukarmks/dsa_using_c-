#include<bits/stdc++.h>
using namespace std;


class Solution {
public:
   long long int numberOfInversions(vector<int> nums) {
          long long ans=0;

          for(int i=0; i<nums.size(); i++)
          {
            for(int j=i; j<nums.size();j++)
            {
                if(nums[i]>nums[j]&&i<j)
                {
                    ans++;
                }
            }
          }
          return ans;
    }
};

int main()
{
    Solution s;
    vector<int>nums={2,3,7,1,3,5};
    cout<<s.numberOfInversions(nums)<<endl;
}
