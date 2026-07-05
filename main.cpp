#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main(){
srand(time(0));
  int secretNumber;
int yourNumber;
secretNumber=rand()%100+1;
cout<<"Welcome to Gussing Game "<<endl;
cout<<"please enter your guss : ";
cin>>yourNumber;
  while(yourNumber!=secretNumber){
  if(yourNumber<secretNumber){
  cout<<"You entered a number smaller than the required."<<endl;
  cout<<"Enter aother number : "<<endl;
  cin>>yourNumber;
  }
else if(yourNumber>secretNumber){
  cout<<"You entered a number greater than the required."<<endl;
  cout<<"Enter aother number : "<<endl;
  cin>>yourNumber;
}
  }
  cout<<" congratulations you find the number !!"<<endl;
  return 0;
}
