#include<iostream>
using namespace std;
// A
// A 2 
// A 2 C 


                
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
                                                if(a%2==0)
                                                {
                                                                cout<<a<<" ";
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