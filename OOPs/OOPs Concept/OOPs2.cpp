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
    // creation of object
    Hero Paul;
    Paul.setHealth(70);
    Paul.level = '3';

    cout<<"Size of Paul: "<<sizeof(Paul)<<endl;  // 8
    cout<<"Paul is on level: "<<Paul.level<<endl;  // 3
    cout<<"Paul's Health: "<<Paul.getHealth()<<endl;  // 70
    
}