#include "Replace.hpp"
#include <iostream>

int main(int argc, char** argv)
{
    if(argc != 4)
        return(std::cerr << "Incorrect arguments." << std::endl, 1);       

    Replace replacer(argv[1], argv[2], argv[3]);
    if (!replacer.process())
        return 1;
    return 0;

}