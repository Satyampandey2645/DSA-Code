#include<iostream>
using namespace std;

class Hero{
    // properties
    private:
    int health;

    public: 
    char level;

    // Constructor
    Hero(){
        cout<<"Construct called"<<endl;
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
    Hero Paul;

    // dynamically allocation of object
    Hero *p = new Hero;
    
    
    return 0;
}