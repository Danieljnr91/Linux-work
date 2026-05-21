#include <iostream>
#include <fstream>

int main(){
    std::ofstream message("names.txt");

    message << "Hello this is Daniel\n";
    message << "Greeting you\n";
    message << "While practicing file handling in c++";

    message.close();

    
    return 0;

}