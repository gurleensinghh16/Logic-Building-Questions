#include <iostream>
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
    cout<<"Enter how many times we can replace 0 into 1 : ";
    cin>>k;
    // max consecutive 3
    int left=0,right=0,max_len=0,current_len;
        unordered_map<int,int> mp1;
        for(right=0;right<n;right++){
            mp1[arr[right]]++;
            while(mp1[0]>k){
                mp1[arr[left]]--;
                if(mp1[arr[left]]==0){
                    mp1.erase(arr[left]);
                }
                left++;
            }
            current_len=right-left+1;
            max_len=max(current_len,max_len);
        }
        cout<<"The maximum length is : "<<max_len<<endl;
}