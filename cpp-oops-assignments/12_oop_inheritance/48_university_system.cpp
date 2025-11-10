#include <iostream>
class Person{ public: char name[50]; };
class Student: public Person{ public: char dept[30]; };
class Grad: public Student{ public: int year; };
int main(){
    Grad g;
    std::cin.getline(g.name,50);
    std::cin.getline(g.dept,30);
    std::cin>>g.year;
    std::cout<<g.name<<" "<<g.dept<<" "<<g.year;
    return 0;
}
