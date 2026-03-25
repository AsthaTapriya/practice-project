#include<iostream>
using namespace std;
/*void doubleUpArray(int arr[],int n)
{
    int i,d;
    for ( i = 0; i <n; i++)
    {
        d=arr[i]*2;
        cout<<"Value of "<<arr[i]<<" is "<<d<<endl;
    }
}
void linearsearch(int a[],int n,int target)
{
    int index=0,found=0;
    for ( int i = 0; i <n; i++)
    {
        if(a[i]==target)
        {
            index=i;
            found=1;
            cout<<"Target "<<target<<" found at "<<i<<" position";
            break;
        }
    }
    if(found==0)
    {
        cout<<"Value not found ";
    } 
}
void countzerone(int arr[],int size)
{
    int i,zero=0,one=0;
    for(i=0;i<size;i++)
    {
        if (arr[i]==0)
        {
            zero++;
        }
        else{
            one++;
        }
    }
    cout<<"Total zeroes are "<<zero<<endl;
    cout<<"Total ones are "<<one;
    //if to sort 0 and 1 just use thhis loop after above loop. Don't us cout while sorting 0,1.
    for ( i = 0; i <zero; i++)
    {
        cout<<0;
    }
    for(int j=i;j<size;j++)
    {
        cout<<1;
    }
    
}
void reverse(int arr[],int n)
{
    int i=0,j=n-1;
    while(i<=j)
    {
        swap(arr[i],arr[j]);
        i++;j--;
    }
    for(i=0;i<n;i++)
    {
        cout<<arr[i]<<"  ";
    }
}
void extremep(int arr[],int n)
{
    int i=0,j=n-1;
    while (i<=j)
    {
        if(i==j)
        {
            cout<<arr[i];
        }
        else{
        cout<<arr[i]<<" "<<arr[j]<<"  ";
        }
        i++;j--;
    }
    
}
int uniqueElement(int a[],int n)
{
    int unique=0;
    for ( int i = 0; i < n; i++)
    {
        unique^=a[i];
    }
    return unique;
}
void printpair(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout<<arr[i]<<" "<<arr[j]<<"   ";
        }
    }
}
void shiftArray(int a[],int n)
{
    int temp=a[n-1];
    for(int i=n;i>0;i--)
    {
        a[i]=a[i-1];
    }
    a[0]=temp;
    for ( int i = 0; i <n; i++)
    {
        cout<<a[i]<<" ";
    }
    
}
void shiftnegative(int a[],int n)
{
    int i=0,j=0;
    while (i<=j)
    {
        if (a[i]>0)
            i++;
        else if(a[j]>0 && a[j]>i)
        {
            swap(a[i],a[j]);
            i++;j++;
        }
        else if(a[i]<0 && a[j]<0)
            j++;
    }
    for ( i = 0; i < n; i++)
    {
        cout<<a[i]<<" ";
    } 
}
void Rotate(int arr[],int n, int k)
{
    int i=0;
    while (k<n)
    {
        cout<<arr[k];
        k++;
    }
    for(i=0;i<k;i++)
    {
        cout<<arr[i];
    }
     
}
int uniqueElement(int a[],int n)
{
    int unique=0;
    for ( int i = 0; i < n; i++)
    {
        unique^=a[i];
    }
    return unique;
}*/
int fibo(int n)
{
    int ans;
    if (n==0) return 0;
    if(n==1) return 1;
   else{
    ans=fibo(n-1)+fibo(n-2);
   }
   return ans;
    
}
main()
{
    //int arr[9]={1,2,1,1,3,2,2,1,2},size=9;//
    int n;
    cin>>n;
    int res=fibo(n);
    cout<<res;   // int target;//
   // cin>>target;//
   //cout<<"Unique Element is ::"<<uniqueElement(arr,9);//
   //printpair(arr,size);//
  // Rotate(a, size,target);//
}