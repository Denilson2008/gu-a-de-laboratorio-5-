#include <iostream>

using namespace std;
bool primo(int n){
  if(n==1){
return false;
  }
  if (n==2){

return true;
    }
  for(int i=3;i*i<=n;i++){
    if(n%i==0)
return false;
  }
   return true;
}
int main(){
int x;
cout <<"ingrese un numero:";
cin>> x;
    if(primo(x)){
cout<<"el numero : "<<x<<" si es primo: ";
    }
else{
    cout<<"el numero: "<<x<<" no es primo: ";
}

    return 0;
}
