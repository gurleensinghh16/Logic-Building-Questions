#include <iostream>
using namespace std;
int main ()
{
    int n;
    cout<<"Enter the size of array : ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements inside array : ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int target;
    cout<<"Enter target element : ";
    cin>>target;
    //Sliding window :
    int left=0,right=0,current_length,min_length=INT_MAX,sum=0;
    for(right=0;right<n;right++){
        sum+=arr[right];
        while(sum>=target){
            current_length=right-left+1;
            min_length=min(current_length,min_length);
            sum-=arr[left];
            left++;
        }
    }
    cout<<"The minimum length is : "<<min_length<<endl;
    return 0;
}