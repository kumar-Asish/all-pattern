#include<iostream>
using namespace std;
// A 
// B C
// D E F 


                
int main()
{
                int i,j,n;
                cout<<"enter the number of line: ";
                cin>>n;
                  // char ch='A';
                  int a=1;
                for(i=1;i<=n;i++)
                {
                   
                                for(j=1;j<=i;j++)
                                {
                                 
                                  int k=a+64;
                                  char ch=(char)k;
                                             
                                                cout<<ch<<" ";
                                                a++;
                                }
                                cout<<endl;
                }
return 0;
}