#include <iostream>
using namespace std;
int main ()
{
    string str;
    cout<<"Enter string : ";
    cin>>str;
    // Longest substring with no repeating :
    int left=0,right=0,max_length=0,current_length;
    unordered_map<char,int> mp1;
    for(right =0;right<str.size();right++){
        mp1[str[right]]++;
        while(mp1[str[right]]>1){
            mp1[str[left]]--;
            if(mp1[str[left]]==0){
                mp1.erase(str[left]);
            }
            left++;
        }
        current_length=right-left+1;
        max_length=max(current_length,max_length);
    }
    cout<<"The maximum length of substring is : "<<max_length<<endl;
    return 0;
}