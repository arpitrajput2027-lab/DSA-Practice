#include<iostream>
#include<string>
using namespace std;
// Remove all occurrences of 'a' from a given string


// // Method : I

// int main(){
//     string str = "arpit antima rajput";
//     string s ="";
//     for( int i = 0; i<str.length();i++){
//         if(str[i]!='a') s+=str[i];
//   }
//     cout<<s;
// }



// // Method : II

// void removeChar(string ans,string original){
//      if(original.size() ==0)
//      {
//         cout<<ans;
//         return;
//      }

//     char ch = original[0];
//     if(ch =='a') removeChar(ans,original.substr(1));
//     else removeChar(ans+ch,original.substr(1));
// }
// int main(){
//     string str = "arpit antima rajput";
//     removeChar("",str);
// }




// Method : III

void removeChar(string ans,string original,int idx){
     if(original.size() ==idx)
     {
        cout<<ans;
        return;
     }

    char ch = original[idx];
    if(ch =='a') removeChar(ans,original,idx+1);
    else removeChar(ans+ch,original,idx+1);
}
int main(){
    string str = "arpit antima rajput";
    removeChar("",str,0);
}