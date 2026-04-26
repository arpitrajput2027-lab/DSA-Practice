// Pointer to Object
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
int main(){
    Player bhavi;
    bhavi.setscore(90);
    bhavi.setage(19);
    bhavi.setalive(true);

    Player arpit;           // Compile Time -->> Static Allocation
    arpit.setscore(80);
    arpit.setage(16);
    arpit.setalive(false);

     Player *urvi = new Player;     // Run Time -->> Dynamic Allocation
    
    Player urviObject = *urvi;
    urviObject.setscore(99);
    cout<<urviObject.getscore()<<endl;

    (*urvi).setage(20);
    cout<<(*urvi).getage()<<endl;

    urvi->setalive(false);
    cout<<urvi->getalive()<<endl;
    
}