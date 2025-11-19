#include<iostream>
class Dog{
    std::string parent;
    
public:
    Dog(std::string s="None"){
        parent = s;
    }
    std::string name;
    std::string gender;
    int age;
    int size;
    int healthy;

    std::string get_parent(){
        return parent;
    }
};

int main(){
    Dog dogObj = Dog("Intel");
    dogObj.name = "Lucy";
    dogObj.gender = "female";
    dogObj.age = 5;
    dogObj.size = 4;
    dogObj.healthy = true;
    std::cout<<dogObj.get_parent()<<"\n";
    return 0;
}
