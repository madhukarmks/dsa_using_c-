#include<iostream>
#include<vector>
using namespace std;

int total_count(vector<int>val)
{
    int ans=0;
    int cnt[10]={0};
    
    for(int a:val)cnt[a]++;
    
    for(int i=100;i<=998;i+=2)
    {
        int h=i/100;
        int t=(i/10)%10;
        int o=i%10;
        
        int need[10]={0};
        
        need[h]++;
        need[t]++;
        need[o]++;
        
        bool isvalid=true;
        
        for(int i=0; i<10; i++)
        {
            if(need[i]>cnt[i])
            isvalid=false;
            break;
        }
        if(isvalid)
        {
            ans++;
        }
        
    }
    return ans;
}

int main()
{
    vector<int>ans={1,2,3,4};
    
    cout<<total_count(ans)<<endl;
    
}
