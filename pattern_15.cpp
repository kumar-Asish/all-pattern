#include<iostream>
using namespace std;
// A
// A B
// A B C 
// A B C D
// alphabet triangle

                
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
                                                cout<<ch<<" ";
                                                a++;
                                }
                                cout<<endl;
                }
return 0;
}