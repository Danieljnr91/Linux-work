#include <iostream>
#include <fstream>
#include <string>

int main(){
    std::string note;
    std::cout<<"Write a note:"<<std::endl;
    getline(std::cin,note);

    std::ofstream file("MyNotes.txt");
    file << note;
}