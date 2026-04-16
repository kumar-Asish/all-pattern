#include<iostream>
using namespace std;
//     * * * * *
//    *       * 
//   *       *
//  *       * 
// * * * * *
int main()
{
                int i,j,n;
                cout<<"enter the number of line: ";
                cin>>n;
                for(i=1;i<=n;i++)
                {
                                //print outer space
                                for(j=1;j<=(n-i);j++)
                                {
                                                cout<<" ";
                                }
                                for(j=1;j<=n;j++)
                                {
                                                if(i==1 ||i==n ||j==1 ||j==n)//print star
                                                {
                                                                cout<<"* ";
                                                }
                                                else{
                                                                cout<<" "<<" ";//print inner space
                                                }
                                }
                                cout<<endl;
                }
return 0;
}