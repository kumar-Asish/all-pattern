#include<iostream>
using namespace std;
// *
// * *
// * * *
// * * * *
// star triangle
                
int main()
{
                int i,j,n;
                cout<<"enter the number of n: ";
                cin>>n;
                for(i=1;i<=n;i++)
                {
                                for(j=1;j<=i;j++)
                                {
                                                cout<<"* ";
                                }
                                cout<<endl;
                }
                
return 0;
}