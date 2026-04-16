#include<iostream>
using namespace std;
// 1
// 3  5
// 7  9  11
// 13 15 17 19
// number triangle
                
int main()
{
                int i,j,n;
                cout<<"enter the number of line: ";
                cin>>n;
                int num=1;
                for(i=1;i<=n;i++)
                {
                                
                                for(j=1;j<=i;j++)
                                {
                                                if(num%2==1)
                                                cout<<num<<" ";
                                                num+=2;
                                                
                                }
                                cout<<endl;
                }
                
return 0;
}