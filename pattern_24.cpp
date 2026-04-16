ō#include<iostream>
using namespace std;
//     * * * * *
//    * * * * * 
//   * * * * *
//  * * * * * 
// * * * * *
                
int main()
{
                int i,j,n;
                cout<<"enter the number of line : ";
                cin>>n;
                for(i=1;i<=n;i++)
                {
                                for(j=1;j<=(2*n)-i;j++)
                                {
                                                if(j<=n-i)
                                                {
                                                                cout<<" ";
                                                }
                                                else{
                                                                cout<<"* ";
                                                }
                                }
                                cout<<endl;
                }
return 0;
}