#include <iostream>
using namespace std;

class student{
	public:
	string name;
	int id;
	int age;
	int cgpa;
	
	void info(){
		cout <<"name: "<<name <<"\nid: "<<id;
	}
};

int main(){
	student s1;
	s1.name = "M.Siddique";
	s1.id = 10;
	
	s1.info(); 
}
