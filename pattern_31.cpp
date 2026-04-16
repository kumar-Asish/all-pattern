#include<iostream>
using namespace std;
//         1
//       1 2 1 
//     1 2 3 2 1
//   1 2 3 4 3 2 1
// 1 2 3 4 5 4 3 2 1 
int main()
{
                int i,j,k,n;
                cout<<"enter the number of line: ";
                cin>>n;
                for(i=1;i<=n;i++)
                {
                                int s=i-1;
                                for(int a=1;a<=n-i;a++)
                                {
                                                cout<<" "<<" ";
                                }
                                for(j=1;j<=i;j++)
                                {
                                                cout<<j<<" ";
                                }
                                for(k=1;k<=i-1;k++)
                                {
                                                cout<<s<<" ";
                                                s--;
                                }
                                cout<<endl;
                }
return 0;
}