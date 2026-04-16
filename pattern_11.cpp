#include<iostream>
using namespace std;
// 1
// A B 
// 1 2 3 


                
int main()
{
                int i,j,n;
                cout<<"enter the number of line: ";
                cin>>n;
                for(i=1;i<=n;i++)
                {
                                int a=1;
                                for(j=1;j<=i;j++)
                                {
                                                int b=a+64;
                                                char ch=(char)b;
                                                if(i%2==1)
                                                {
                                                                cout<<j<<" ";
                                                }
                                                else{
                                                cout<<ch<<" ";
                                                }
                                                a++;
                                }
                                cout<<endl;
                }
return 0;
}