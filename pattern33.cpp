/*
        * *
        * *
        * *
        * *
* * * * * * * * * *
* * * * * * * * * *
        * *
        * *
        * *
        * *
*/

#include<iostream>
using namespace std;
    
int main()
{
    int num;
    cout<<"Enter the num:: ";
    cin>>num;
    for(int i=1;i<num+1;i++)
    {
        for(int j=1;j<num+1;j++)
        {
                int a=(num/2)+1;
                if(i==a||i==a-1||j==a||j==a-1)
                {
                        cout<<"*"<<" ";
                }
                else
                {
                        cout<<" "<<" ";
                }
        }
        cout<<endl;
    }
return 0;
}