#include <iostream>
#include <cmath>
int isprime(int n){ if(n<=1) return 0; for(int i=2;i*i<=n;i++) if(n%i==0) return 0; return 1;}
int ispal(int n){ if(n<0) n=-n; int t=n,r=0; while(t){ r=r*10 + t%10; t/=10; } return r==n;}
int isarm(int n){
    int t=n,s=0,c=0;
    if(t<0) t=-t;
    int tmp=t;
    while(tmp){ c++; tmp/=10; }
    if(c==0) c=1;
    while(t){ int d=t%10; s += (int)std::pow(d,c); t/=10; }
    return s== ( (n<0)? -n : n );
}
int main(){
    int a[3][3];
    for(int i=0;i<3;i++) for(int j=0;j<3;j++) std::cin>>a[i][j];
    int sum=0, pos=0, neg=0, mx=a[0][0], primes=0, arms=0, pals=0;
    for(int i=0;i<3;i++) for(int j=0;j<3;j++){
        sum+=a[i][j];
        if(a[i][j]>0) pos++; else if(a[i][j]<0) neg++;
        if(a[i][j]>mx) mx=a[i][j];
        if(isprime(a[i][j])) primes++;
        if(isarm(a[i][j])) arms++;
        if(ispal(a[i][j])) pals++;
    }
    std::cout<<sum<<" "<<pos<<" "<<neg<<" "<<mx<<" "<<primes<<" "<<arms<<" "<<pals<<"\n";
    for(int i=0;i<3;i++){ int rs=0; for(int j=0;j<3;j++) rs+=a[i][j]; std::cout<<rs<<" "; } std::cout<<"\n";
    int d1=0,d2=0;
    for(int i=0;i<3;i++){ d1+=a[i][i]; d2+=a[i][2-i]; }
    std::cout<<d1<<" "<<d2<<"\n";
    int t[3][3];
    for(int i=0;i<3;i++) for(int j=0;j<3;j++) t[j][i]=a[i][j];
    for(int i=0;i<3;i++){ for(int j=0;j<3;j++) std::cout<<t[i][j]<<(j<2?" ":"\n"); }
    int b[9];
    int idx=0;
    for(int i=0;i<3;i++) for(int j=0;j<3;j++) b[idx++]=a[i][j];
    for(int i=0;i<9;i++) for(int j=i+1;j<9;j++) if(b[i]<b[j]){ int tmp=b[i]; b[i]=b[j]; b[j]=tmp; }
    std::cout<<"\n"<<"Descending:"<<"\n";
    for(int i=0;i<9;i++) std::cout<<b[i]<<(i<8?" ":"\n");
    return 0;
}
