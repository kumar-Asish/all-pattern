#include<iostream>
using namespace std;
//      A
//    A B
//  A B C
                
int main()
{
                int i,j,k,n;
                cout<<"enter the number of line: ";//n=5;
                cin>>n;
                for(i=1;i<=n;i++)
                {
                                for(j=1;j<=n-i;j++)//i+j=n-->j=n-i;1+4=5;2+3=5;3+2=5.......;
                                {
                                                cout<<" "<<" ";
                                }
                                int a=1;
                                for(k=1;k<=i;k++)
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