#include <iostream>
using namespace std;
int main ()
{
    int n;
    cout<<"Enter size of array : ";
    cin>>n;
    cout<<"Enter elements inside array : ";
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    // Variable window -> maximum 1's possible  :
    int left=0,right=0,current_length,max_length=0,count=0;
    for(right=0;right<n;right++){
        if(arr[right]==0){
            count++;
        }
        while(count>1){
            left++;
            if(arr[left-1]==0){
                count--;
            }
        }
        current_length=right-left+1;
        max_length=max(current_length,max_length);
    }
    cout<<"Maximum length possible is : "<<max_length-1<<endl;
    return 0;
}