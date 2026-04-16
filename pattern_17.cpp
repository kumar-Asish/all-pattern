#include<iostream>
using namespace std;
// A
// B B
// C C C
// D D D D 
// number triangle
                
int main()
{
                int i,j,n;
                cout<<"enter the number of n: ";
                cin>>n;
                char ch='A';
                for(i=1;i<=n;i++)
                {
                                for(j=1;j<=i;j++)
                                
                                                cout<<ch<<" ";
                                ch++;
                                cout<<endl;
                }
                
return 0;
}