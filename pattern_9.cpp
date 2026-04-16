#include<iostream>
using namespace std;
// 1 3 5 7 
// 1 3 5
// 1 3 
// 1 
// number triangle
                
int main()
{
                int i,j,n;
                cout<<"enter the number of line: ";
                cin>>n;
                for(i=n;i>=1;i--)
                {
                                // int num=1;
                                for(j=1;j<=2*i-1;j=j+2)
                                {
                                                // if(num%2==1)
                                                cout<<j<<" ";
                                                // num+=2;
                                                
                                }
                                cout<<endl;
                }
                
return 0;
}