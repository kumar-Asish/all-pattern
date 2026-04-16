#include<iostream>
using namespace std;
//         A
//       A B C
//     A B C D E
//   A B C D E F G
// A B C D E F G H I 
                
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
                                int a=1;
                                for(k=1;k<=(2*i)-1;k++)
                                {
                                               int b=a+64;
                                                char ch=(char)b;
                                                cout<<ch<<" ";
                                                a++;       
                                }
                                cout<<endl;
                }
return 0;
}