#include<iostream>
using namespace std;

class Book{
    public:
    string name;
    int price;
    int pgs;

    bool countBooks(int rate){
        if(rate<=price) return true;
        else return false;
    }

    bool isBookPresent(string bookname){
        if(bookname==name) return true;
        else return false;
    }
};

int main(){
    Book maths;
    maths.name = "Spectrum";
    maths.price = 299;
    maths.pgs = 500;

    cout<<maths.countBooks(250)<<endl;

    if(maths.isBookPresent("Spectrum")) cout<<"Yes Book is Present.";
    else cout<<"Book is NOt Present.";
}

