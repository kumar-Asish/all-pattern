#include<iostream>
using namespace std;
// 1            |
// 1 1          |                 i!
// 1 2 1        |-------->icj=----------- this form here apply,i=row,j=column;
// 1 3 3 1      |              j!*(i-j)!
// 1 4 6 4 1    |
    int fact(int x);
    int ncr(int n,int r);
int main()
{
    int n;
    cout<<"enter the value of n: ";
    cin>>n;
    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=i;j++)
        {
            cout<<ncr(i,j)<<" ";
        }
        cout<<endl;
    }
return 0;
}
int fact(int x)
{
    int f=1;
    for(int i=1;i<=x;i++)
    {
        f=f*i;
    }
    return f;
}
    int ncr(int n,int r)
    {
        int a=fact(n);
        int b=fact(r);
        int c=fact(n-r);
        return a/(b*c);
    }