#include <iostream>
class Person{ public: char name[50]; int age; };
class Student: public Person{ public: char course[30]; };
class Teacher: public Person{ public: int salary; };
int main(){
    Student s;
    std::cin.getline(s.name,50);
    std::cin>>s.age;
    std::cin.getline(s.course,30);
    std::cout<<s.name<<" "<<s.age<<" "<<s.course;
    return 0;
}
