#include "Replace.hpp"

Replace::Replace(const std::string& filename, const std::string& s1, const std::string& s2)
    :filename(filename), s1(s1), s2(s2) {}



bool Replace::process()
{
    if (s1.empty())
    {
        std::cerr << "s1 can't be empty." << std::endl;
        return false;
    }

    std::ifstream inputFile(filename);
    if (!inputFile.is_open())
    {
        std::cerr << "Could not open input file." << std::endl;
        return false;
    }
    if (inputFile.peek() == EOF) 
    {
        std::cerr << "The input file is empty." << std::endl;
        return false;
    }


    std::string content;
    std::string line;
    while (std::getline(inputFile, line))
    {
        content += line;
        if (inputFile.peek() != EOF) 
            content += '\n';
    }
    inputFile.close();

    int pos = 0;
    int found;
    std::string result;
    while ((found = content.find(s1, pos)) != std::string::npos)
    {
        result += content.substr(pos, found - pos);
        result += s2;
        pos = found + s1.length();
    }

    result += content.substr(pos);
    std::ofstream outputFile(filename + ".replace");
    if (!outputFile.is_open())
    {
        std::cerr << "Could not create output file." << std::endl;
        return false;
    }
    outputFile << result;
    outputFile.close();
    return true;
}
