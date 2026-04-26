// Passing Object as a Parameter &
//return the class
 #include<iostream>
using namespace std;

class Player{

 private:
    int score;
    int age;
    bool alive;
 public:

 void setscore( int score){  // Setter
    this->score = score;
 }
 void setage(int age){
    this->age = age;
 }
 void setalive(int alive){
    this->alive = alive;
 }

 int getscore(){       // Getter
    return score;
 }
  int getage(){
    return age;
 }
   bool getalive(){
    return alive;
 }
};

int addScore(Player a,Player b){   // Passing Object into Funtion
    return a.getscore() + b.getscore();
}

Player maxscore(Player a, Player b){
    if(a.getscore() > b.getscore()) return a;
    else return b;
}
int main(){
    Player bhavi;
    bhavi.setscore(90);
    bhavi.setage(19);
    bhavi.setalive(true);

    Player arpit;
    arpit.setscore(80);
    arpit.setage(16);
    arpit.setalive(false);

    cout<<bhavi.getscore()<<endl;
    cout<<addScore(arpit,bhavi)<<endl;
    
    Player maxscorePLAYER = maxscore(arpit,bhavi);
    cout<<"Maximum Score is : "<<maxscorePLAYER.getscore()<<endl;
    cout<<maxscorePLAYER.getage()<<" "<<maxscorePLAYER.getalive();
}