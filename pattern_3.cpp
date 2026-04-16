#include<iostream>
using namespace std;
// 1 2 3 4          1 1 1 1
// 1 2 3 4--------->2 2 2 2------->print i;
// 1 2 3 4          3 3 3 3
// 1 2 3 4          4 4 4 4
// square number
                
int main()
{
                int i,j,n;
                cout<<"enter the number of n: ";
                cin>>n;
                for(i=1;i<=n;i++)
                {
                                 for(j=1;j<=n;j++)
                                 { 
                                                cout<<i<<" ";
                                }
                                cout<<endl;
                }                
return 0;
}