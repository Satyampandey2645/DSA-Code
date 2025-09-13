#include<iostream>
using namespace std;

class Hero{
    // properties
    private:
    int health;

    public: 
    char level;

    // Parameterized Constructor
    Hero(int health, char level){
        this->level = level;
        this->health = health;
    }

    void print(){
        cout << "Health: " << health << ", Level: " << level << endl;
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
    Hero Paul(10, 'B');
    cout<<"Address of Paul: "<<&Paul<<endl;
    Paul.getHealth();
    Paul.print();

    // dynamically allocation of object
    Hero *p = new Hero(12, 'C');
    p->print();

    Hero temp(50, 'A');
    temp.print();
    
    return 0;
}