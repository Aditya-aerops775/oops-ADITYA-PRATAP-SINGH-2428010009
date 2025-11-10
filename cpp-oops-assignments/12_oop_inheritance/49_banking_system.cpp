#include <iostream>
class Account{ public: int id; double bal; };
class Savings: public Account{ public: double interest; };
class Premium: public Savings{ public: double limit; };
int main(){
    Premium p;
    std::cin>>p.id>>p.bal>>p.interest>>p.limit;
    std::cout<<p.id<<" "<<p.bal<<" "<<p.interest<<" "<<p.limit;
    return 0;
}
