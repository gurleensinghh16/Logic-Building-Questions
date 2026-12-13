#include <iostream>
using namespace std;
int main ()
{
    int n;
    cout<<"Enter the size of array : ";
    cin>>n;
    cout<<"Enter elements inside array : ";
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    // Fruits into basket lc :
    unordered_map<int,int> mp1;
    int left=0,right=0,current_length,max_length=0;
    for(right =0;right<n;right++){
        mp1[arr[right]]++;
        if(mp1.size()<3){
            current_length=right-left+1;
            max_length=max(current_length,max_length);
        }
        while(mp1.size()>2){
            mp1[arr[left]]--;
            if(mp1[arr[left]]==0){
                mp1.erase(arr[left]);
                left++;
            }
        }
    }
    cout<<"Maxium are : "<<max_length<<endl;
    return 0;
}