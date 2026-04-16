#include<iostream>
using namespace std;
// * * * *  
// * * *
// * * 
// * 
// oposite star triangle
int main()
{
                int i,j,n;
                cout<<"enter the number of n: ";
                cin>>n;
                for(i=n;i>=1;i--)
                {
                                for(j=1;j<=i;j++)
                                {
                                                cout<<"* ";
                                }
                                cout<<endl;
                }
                
return 0;
}