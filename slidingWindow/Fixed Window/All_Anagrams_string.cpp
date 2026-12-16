#include <iostream>
using namespace std;
int main ()
{
    string s,p;
    cout<<"Enter string 1 s : ";
    cin>>s;
    cout<<"Enter string 2 p : ";
    cin>>p;
    // Fixed sliding window -> Find all anagrams: 
    int left=0,right=p.size()-1;
    unordered_map <char,int> mp1,mp2;
    vector<int> ans;
    for(int i=0;i<p.size();i++){
        mp1[p[i]]++;
    }
    for(int i=left;i<=right;i++){
        mp2[s[i]]++;
    }
    if(p.size() > s.size()) {
    return {};
    }
    while(right<s.size()){
        if(mp1==mp2){
            ans.push_back(left);
        }
        mp2[s[left]]--;
        if(mp2[s[left]]==0){
            mp2.erase(s[left]);
        }
        left++;
        if(right+1==s.size()){
            break;
        }
        right++;
        mp2[s[right]]++;
    }
    for(auto x : ans){
        cout<<x<<" ";
    }
    cout<<endl;
    return 0;
}