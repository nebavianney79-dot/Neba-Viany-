#include<iostream>
#include<cmath>
void calculateRoots(double a, double b, double c){
	double discriminant=b*b-4*a*c;
	if(discriminant>0){
		double root1=(-b+sqrt(discriminant))/(2*a);
		double root2 = (-b-sqrt(discriminant))/(2*a);
		std::cout<<"Roots are real and distinct:"<<root1<<"and"<<root2<<std::endl;
	}
	else if (discriminant==0){
		double root = -b/(2*a);std::cout<<"Roots are real and equal:"<<root<<std::endl;
		}
		else{
			double realPart =-b/(2*a);
			double imaginaryPart = sqrt(-discriminant)/(2*a);
			std::cout<<"Roots are complex:"<<realPart<<"+"<<imaginaryPart<<"i and"<<realPart<<"-"<<imaginaryPart<<"i"<<std::endl;
			}
}
int main(){
	double a,b,c;
	std::cout<<"Enter coefficients a,b,c:";
	std::cin>>a>>b>>c;
	if (a==0){
		std::cout<<"Not a quadratic equation!"<<std::endl;
	}
	else{
		calculateRoots(a,b,c);
	}
	return 0;
}
