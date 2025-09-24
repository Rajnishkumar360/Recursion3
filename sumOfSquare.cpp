#include<iostream>
using namespace std;

int sum(int n){
    if(n==1){  // base case 
        return 1;
    }
    return n*n+sum(n-1);
}
int main(){
    cout<<sum(4)<<endl;
    return 0 ;

}