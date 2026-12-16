#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    getline(cin,s);
    
    stringstream ss(s);
    string word;
    int count=0;
    
    while(ss>>word)
    {
        count++;
    }
    cout<<count<<endl;
    
    
    s.erase(remove_if(s.begin(),s.end(),[](unsigned char ch){
        return isspace(ch);
    }),s.end());
    
    cout<<s<<endl;
}
