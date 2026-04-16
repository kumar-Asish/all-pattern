#include<iostream>
using namespace std;
//            *
//            *
//       * *  * * *
//            * 
//            * 
                
int main()
{
                int i,j,n;
                cout<<"enter the number of line(odd): ";
                cin>>n;
                for(i=1;i<=n;i++)
                {
                                for(j=1;j<=n;j++)
                                {
                                                int a=n/2+1;
                                                if(j==a||i==a)
                                                {
                                                                cout<<"*";
                                                }
                                                else{
                                                                cout<<" ";
                                                }
                                }
                                cout<<endl;
                }
return 0;
}