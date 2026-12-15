#include <iostream>
using namespace std;
int main ()
{
    string str1,str2;
    cout<<"Enter 1st string : ";
    cin>>str1;
    cout<<"Enter 2nd string : ";
    cin>>str2;
    // Fixed sliding window : 
    int left=0,right=str1.size()-1;
    unordered_map<char,int> mp1;
    if(str1.size() > str2.size()){
    cout << "False";
    return 0;
}
    for(int i=0;i<str1.size();i++){
        mp1[str1[i]]++;
    }
    unordered_map<char,int> mp2;
        for(int k=left;k<=right;k++){
            mp2[str2[k]]++;
        }
    while(right<str2.size()){
        if(mp1==mp2){
            cout<<"True : "<<endl;
            return 0;
        }
        else{
            mp2[str2[left]]--;
            if(mp2[str2[left]]==0){
                mp2.erase(str2[left]);
            }
            left++;
            if(right+1==str2.size()){
                break;
            }
            right++;
            mp2[str2[right]]++;
        }
    }
    return 0;
}