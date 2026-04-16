#include<iostream>
using namespace std;
//     *
//    **
//   ***
//  ****
// *****
                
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
                                for(k=1;k<=i;k++)
                                {
                                                cout<<"*"<<" ";//cout<<"* "--->   
                                                                //            *
                                                                //           * *
                                                                //          * * *
                                                                //         * * * *
                                                                //        * * * * *
                                }
                                cout<<endl;
                }
return 0;
}               