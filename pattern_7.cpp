#include<iostream>
using namespace std;
// 1 2 3 4   
// 1 2 3 
// 1 2
// 1
// oposite number triangle
int main()
{
                int i,j,n;
                cout<<"enter the number of n: ";
                cin>>n;
                for(i=n;i>=1;i--)
                {
                                for(j=1;j<=i;j++)
                                {
                                                cout<<j<<" ";
                                }
                                cout<<endl;
                }
                
return 0;
}