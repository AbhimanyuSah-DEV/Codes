#include <iostream>
using namespace std;


void s_sort(int arr[],int n)
{
    for(int i=0;i<n-1;i++){
        int ind=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[ind])
                ind=j;
        }
        swap(arr[i],arr[ind]);
    }


for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}

return ;
}

// Bubble Sort 

void b_sort(int arr[],int n)
{   
    for(int i=0;i<n-1;i++){
        bool f=0;
        for(int j=0;j<n-i-1;j++){
            if(arr[j+1]<arr[j]){
            f   =1;
        swap(arr[j+1],arr[j]);}
    }
    if(f==0)
    break;
    }
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
return ;
}


void i_sort(int arr[],int n){
    for(int i=1;i<n;i++){
        for(int j=i;j>0;j--)
        if(arr[j]<arr[j-1])
        swap(arr[j],arr[j-1]);

    }
    for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
}
}



int main(){
    int arr[]={100,500,2,45,101,200};
    int n=6;
    i_sort(arr,n);
}
   