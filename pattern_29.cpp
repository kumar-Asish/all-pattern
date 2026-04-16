#include<iostream>
using namespace std;
//         1
//       1 2 3 
//     1 2 3 4 5
//   1 2 3 4 5 6 7
// 1 2 3 4 5 6 7 8 9 
                
int main()
{
                int i,j,k,n;
                cout<<"enter the number of line: ";
                cin>>n;
                for(i=1;i<=n;i++)
                {
                                for(j=1;j<=n-i;j++)
                                {
                                                cout<<" "<<" ";
                                }
                                for(k=1;k<=(2*i)-1;k++)
                                {
                                                cout<<k<<" ";
                                }
                                cout<<endl;
                }
return 0;
}