#include<iostream>
using namespace std;

class Hero{
    // properties
    private:
    int health;

    public: 
    char level;

    Hero(){
        cout<<"Simple constructor called"<<endl;
    }

    // Parameterized Constructor
    Hero(int health, char level){
        cout<<"Parameterized constructor called"<<endl;
        this->level = level;
        this->health = health;
    }

    // Copy Constructor
    Hero(Hero& temp){
        cout<<"Copy constructor called"<<endl;
        this->health = temp.health;
        this->level = temp.level;
    }

    void print(){
        cout << "Health: " << this->health << ", Level: " << this->level << endl;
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
    Hero Paul(70, 'A');
    Paul.print(); 

    Hero King(Paul);  // called copy constructor
    King.print();
    
    return 0;
}