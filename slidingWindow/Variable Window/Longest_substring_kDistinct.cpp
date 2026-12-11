#include <iostream>
using namespace std;
int main ()
{
    string str;
    cout<<"Enter string : ";
    cin>>str;
    int k;
    cout<<"Enter distinct element : ";
    cin>>k;
    // Finding longest substing with atmost k distinct element : 
    unordered_map<char,int> mp1;
    int left=0,right=0,current_length,max_length=0;
    for(right=0;right<str.size();right++){
        mp1[str[right]]++;
        if(mp1.size()<=k){
            current_length=right-left+1;
            max_length=max(current_length,max_length);
        }
        while(mp1.size()>k){
            mp1[str[left]]--;
            if(mp1[str[left]]==0){
                mp1.erase(str[left]);
                left++;
            }
        }
    }
    cout<<"The maximum length of substring is : "<<max_length<<endl;
    
    return 0;
}