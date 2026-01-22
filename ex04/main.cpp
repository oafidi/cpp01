#include <iostream>
#include <fstream>

std::string update_line(std::string line, std::string s1, std::string s2)
{
    size_t position = 0;

    position = line.find(s1, position);
    while (position != std::string::npos)
    {
        line.erase(position, s1.length());
        line.insert(position, s2);
        position = line.find(s1, position + s2.length());
    }
    return line;
}

int openning(std::string filename, std::string s1, std::string s2)
{
    std::ifstream input_file(filename);

    if (!input_file.is_open())
    {
        std::cerr << "Error: Cannot open input file: " << filename << std::endl;
        return 1;
    }
    if (input_file.eof())
    {
        std::cerr << "Error: " << filename << " must not be empty." << std::endl;
        return 1; 
    }

    std::ofstream output_file(filename + ".replace");
    if (output_file.fail())
    {
        std::cerr << "Error: Could not create outfile" << std::endl;
        return 1;
    }
    std::string line;
    while (true)
    {
        std::getline(input_file, line);
        output_file << update_line(line, s1, s2);
        if (!input_file.eof())
            output_file << std::endl;
        else
            break;
    }
    return 0;
}

int main(int argc, char **argv)
{
    if (argc != 4)
    {
        std::cerr << "Usage: " << "./<programname> <filename> <s1> <s2>." << std::endl;
        return 1;
    }
    std::string filename = argv[1];
    std::string s1 = argv[2];
    std::string s2 = argv[3];
    return (openning(filename, s1, s2));
}
