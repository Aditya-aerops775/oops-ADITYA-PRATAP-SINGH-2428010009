#include <iostream>
int main(){
    int a[3][3], b[3][3];
    for(int i=0;i<3;i++) for(int j=0;j<3;j++) std::cin>>a[i][j];
    for(int i=0;i<3;i++) for(int j=0;j<3;j++) std::cin>>b[i][j];
    int sum[3][3];
    for(int i=0;i<3;i++) for(int j=0;j<3;j++) sum[i][j]=a[i][j]+b[i][j];
    for(int i=0;i<3;i++){ for(int j=0;j<3;j++) std::cout<<sum[i][j]<<(j<2?" ":"\n"); }
    int temp;
    for(int i=0;i<3;i++) for(int j=0;j<3;j++){ temp=a[i][j]; a[i][j]=b[i][j]; b[i][j]=temp; }
    for(int i=0;i<3;i++){ for(int j=0;j<3;j++) std::cout<<a[i][j]<<(j<2?" ":"\n"); }
    int prod[3][3];
    for(int i=0;i<3;i++) for(int j=0;j<3;j++){ prod[i][j]=0; for(int k=0;k<3;k++) prod[i][j]+=a[i][k]*b[k][j]; }
    for(int i=0;i<3;i++){ for(int j=0;j<3;j++) std::cout<<prod[i][j]<<(j<2?" ":"\n"); }
    return 0;
}
