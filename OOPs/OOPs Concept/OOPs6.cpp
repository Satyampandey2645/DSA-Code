#include<iostream>
using namespace std;

class Hero{
    // properties
    private:
    int health;

    public: 
    char level;

    // Parameterized Constructor
    Hero(int health){
        cout<<"this->"<<this<<endl;
        this->health = health;
    }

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
    Hero Paul(10);
    cout<<"Address of Paul: "<<&Paul<<endl;
    Paul.getHealth();

    // dynamically allocation of object
    Hero *p = new Hero(12);
    
    
    return 0;
}