/*


std::cout  printing data to the console(terminal)
std::cin   reading data from the terminal
std::cerr  printing errors to the console
std::clog  printing log messages to the console


// */

#include <iostream>
int main(){
  
  std::cout <<"hello world!" << std::endl;

  std::cout << "the number is:" << 13 << std::endl;

  int age {34};
  std::cout << "the age is:" << age << std::endl;

  std::cerr <<"std::cerr output : something went wrong" << std::endl;

  std::clog << "std::clog output: this is a log message" << std::endl;

  return 0;
}

// reading data in 
#include <iostream>
#include <string>
int main(){
  int age;
  std::string name;
  std::cout << "please type your last name: " << std::endl;
  
  std::cin >> name;
  
  std::cout << "please type your age: " << std::endl;
  std::cin>>age;
  
  std::cout << "hello " << name << "! you are " << age << " years old" << std::endl;
  
  return 0;
}


//chaining std::cin
#include <iostream>

int main(){
  int age;
  std::string name;
  
  std::cout << "please enter your name and age, separated by spaces : " << std::endl;
  //std::cin >> name;
  //std::cin >> age;
  std::cin>> name>>age;

  std::cout << "hello " << name << "! you are " << age << " years old." << std::endl;

  return 0;
}

//reading data with spaces
#include <iostream>
int main(){
  int age;
  std::string full_name;

  std::cout << "please type your full name : " <<std::endl;
  std::getline(std::cin,full_name);

  std::cout << "type in your age : " << std::endl;
  std::cin >> age;

  std::cout <<  "hello " << full_name << "! you are " << age << " years old. " << std::endl;
return 0;
}