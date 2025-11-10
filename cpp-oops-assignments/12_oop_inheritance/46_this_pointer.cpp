#include <iostream>
class A{
    int x;
public:
    A(int x):x(x){}
    int get(){ return this->x; }
};
int main(){
    A a(5);
    std::cout<<a.get();
    return 0;
}
