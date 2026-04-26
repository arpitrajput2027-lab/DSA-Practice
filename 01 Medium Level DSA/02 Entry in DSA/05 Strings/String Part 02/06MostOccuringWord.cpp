#include<iostream>
#include<string>
#include<algorithm>
#include<sstream>
#include<vector>
using namespace std;

 
// Given a Sentence 'str' , return thr word that is
// occuring most of times in that sentence..

int main(){
    string s ;
    getline(cin,s);
    stringstream ss(s);
    string temp;

    vector<string> v ;
     while(ss>>temp){
        v.push_back(temp);
    }     

    sort(v.begin(),v.end());

    int maxCount = 1;
    int count = 1;
    for( int i =1; i< v.size();i++){
        if(v[i] == v[i-1]) count++;
        else count = 1;
        //if(maxCount < count) maxCount = count;
        maxCount = max(maxCount,count);
    }

    count =1;
    for( int i = 1; i< v.size();i++){
        if(v[i] == v[i-1]) count++;
        else count = 1;
        if(count == maxCount) {
         cout<<v[i]<<" "<<maxCount<<endl;
        }
    }
}