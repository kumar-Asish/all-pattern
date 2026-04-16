#include<iostream>
using namespace std;
// ***********
// *         *
// *         *
// *         *
// ***********

int main()
{
                int i,j,n,m;
                cout<<"enter the number of rows: ";
                cin>>m;
                 cout<<"enter the number of columns: ";
                cin>>n;

                for(i=1;i<=m;i++)
                {
                for(j=1;j<=n;j++)
                {
                                if(i==1 || i==m || j==1 || j==n)
                                {
                                                cout<<"*"<<" ";
                                }
                                else
                                {
                                                cout<<" "<<" ";
                                }
                }
                                cout<<endl;

                }
return 0;
}