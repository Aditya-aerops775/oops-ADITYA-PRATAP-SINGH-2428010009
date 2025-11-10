#include <iostream>
#include <cmath>
int main(){ double x; std::cin>>x; double *p=&x; std::cout<<((*p)*(*p)); return 0; }
