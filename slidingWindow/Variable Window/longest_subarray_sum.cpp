#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;
int main ()
{
    int n;
    cout<<"Enter size of array : ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements inside array : ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int k;
    cout<<"Enter target element : ";
    cin>>k;
    //Longest subarray using sliding window :
    int left=0,right=0,sum=0,max_length=INT_MIN,current_length;
    while(right<n){
        sum+=arr[right];
        right++;
        while(sum>k){
            sum-=arr[left];
            left++;
        }
        current_length=right-left;
        max_length=max(current_length,max_length);
    }
    cout<<"Maximum length with sum <= k is : "<<max_length<<"\n";
    return 0;
}