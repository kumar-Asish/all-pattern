#include<iostream>
using namespace std;
// ******
// ******
// ******
// solid rectangular 
                
int main()
{
                int i,j;
                int n,m;
                cout<<"enter the row: ";
                cin>>m;
                cout<<"enter the column: ";
                cin>>n;
                for(i=1;i<=m;i++)
                {
                                for(j=1;j<=n;j++)
                                {
                                                cout<<"*";
                                }
                                cout<<endl;
                }
                
return 0;
}