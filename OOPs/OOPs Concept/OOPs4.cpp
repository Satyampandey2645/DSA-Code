#include<iostream>
using namespace std;

class Hero{
    // properties
    private:
    int health;

    public: 
    char level;

    int getHealth(){
        return health;
    }

    char getLevel(){
        return level;
    }

    void setHealth(int h){
        health = h;
    }

    void setLevel(char lvl){
        level = lvl;
    }
};

int main(){
    // statically allocation of object
    Hero Paul;
    Paul.setHealth(70);
    Paul.level = '3';

    cout<<"Paul is on level: "<<Paul.level<<endl;  // 3
    cout<<"Paul's Health: "<<Paul.getHealth()<<endl;  // 70

    // dynamically allocation of object
    Hero *p = new Hero;
    (*p).setHealth(80);
    (*p).level = '7';

    cout<<"Paul is on level: "<<(*p).getHealth()<<endl;  // 3
    cout<<"Paul's Health: "<<(*p).level<<endl;  // 70

    delete p;

    return 0;
}