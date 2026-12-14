#include <iostream>
using namespace std;
int max_freq(unordered_map<char,int> mp1){
    int maximum_freq=0;
    for(auto x : mp1){
        if(x.second>maximum_freq){
            maximum_freq=x.second;
        }
    }
    return maximum_freq;
}
int main ()
{
    string str;
    cout<<"Enter string : ";
    cin>>str;
    int k;
    cout<<"Enter value of k : ";
    cin>>k;
    // Longest repeating substring :
    int left=0,right=0,max_len=0,current_len=0,replacements;
    unordered_map<char,int> mp1;
    for(right=0;right<str.size();right++){
        mp1[str[right]]++;
        current_len=right-left+1;
        replacements=current_len-max_freq(mp1);
        while(replacements>k){
            mp1[str[left]]--;
            if(mp1[str[left]]==0){
                mp1.erase(str[left]);
            }
            left++;
            current_len = right - left + 1;
            replacements = current_len - max_freq(mp1);
        }
        current_len=right-left+1;
        max_len=max(current_len,max_len);
    }
    cout<<"The maximum length is : "<<max_len<<endl;
    return 0;
}