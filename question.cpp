#include<iostream>
using namespace std;

int main()
{
    int a=7,b=2;
    
    while(a>0)
    {
        int temp=a;
        
        a=b%a;
        b=temp;
        
    }
    cout<<b<<endl;
}

#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    string str = "I love programming";

    str.erase(remove(str.begin(), str.end(), ' '), str.end());

    cout << str;
}
