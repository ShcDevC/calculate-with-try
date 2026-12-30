#include <iostream>
#include <stdexcept>
#include <string>


int main(){
		char userOperation;
		long long userFirstNumber;
		long long userSecondNumber;
		
		std::cout << "Enter the operation: ";
		std::cin >> userOperation;
		
		std::cout << "Now enter 1 number: ";
		std::cin >> userFirstNumber;
		
		std::cout << "And second number: ";
		std::cin >> userSecondNumber;
		
		try{
			
		switch(userOperation){
				case '/':{
						if(userSecondNumber == 0){
								throw std::runtime_error("Division by 0!");
						}
						long long a =  userFirstNumber / userSecondNumber;
						
						std::cout << "Result: " << a << std::endl;
						}
						break;
						
						case '*':{
								long long b = userFirstNumber * userSecondNumber;
								
								std::cout << "Result: " << b << std::endl;
						}
						break;
						
						case '+':{
								long long c = userFirstNumber + userSecondNumber;
								
								std::cout << "Result: " << c << std::endl;
						}
						break;
						
						case '-':{
								long long d = userFirstNumber - userSecondNumber;
								
								std::cout << "Result: " << d << std::endl;
						}
						break;
						
						default:
						throw std::invalid_argument("Invalid Argument");
		}
			}
			
		catch(const std::runtime_error& a){
				std::cout << "Error. Detail: " << a.what() << std::endl;
		}
		
		catch(const std::invalid_argument& b){
    	std::cout << "Error. Detail: " << b.what() << std::endl;
		}
		
		return 0;
}