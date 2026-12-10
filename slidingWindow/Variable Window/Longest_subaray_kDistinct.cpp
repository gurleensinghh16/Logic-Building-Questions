#include <iostream>
#include <unordered_map>
#include <algorithm>
using namespace std;
int main ()
{
    unordered_map<int,int> mp1;
    int n;
    cout<<"Enter the size of array : ";
    cin>>n;
    int arr[n];
    cout<<"Enter elements inside array : ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int k;
    cout<<"Enter Distinct value : ";
    cin>>k;
    // Finding longest subarray with distinct k : 
    int left=0,right=0,current_length,max_length=INT_MIN;
    for(right=0;right<n;right++){
        mp1[arr[right]]++;
        if(mp1.size()<=k){
            current_length=right-left+1;
            max_length=max(current_length,max_length);
        }
        while(mp1.size()>k){
            mp1[arr[left]]--;
            if(mp1[arr[left]]==0){
                mp1.erase(arr[left]);
                left++;
            }
        }
    }
    cout<<"The longest subarray with distinct k elements are : "<<max_length<<endl;
    return 0;
}