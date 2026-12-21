class Solution {
public:
    bool isPalindrome(string s) {
string s1="";
for(int i=0;i<s.size();i++){
if(isalnum(s[i])){
    s1+=tolower(s[i]);
}
}
int st=0,end=s1.size()-1;
while(st<end){
    if(s1[st]!=s1[end]){
        return false;
    }
    else{
        st++;
        end--;

    }
}
return true;

    }
};


