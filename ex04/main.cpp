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
    std::ifstream input_file(filename.c_str());
    if (!input_file.is_open())
    {
        std::cout << "Error: Cannot open input file: " << filename << std::endl;
        return 1;
    }

    input_file.peek();
    if (input_file.eof() && !input_file.fail()) 
    {
        std::cout << "Error: " << filename << " is empty." << std::endl;
        return 1; 
    }
    if (input_file.fail())
    {
        std::cout << "Error: " << filename << " is not a valid file (might be a directory)." << std::endl;
        return 1;
    }

    std::ofstream output_file((filename + ".replace").c_str());
    if (!output_file.is_open())
    {
        std::cout << "Error: Could not create outfile" << std::endl;
        input_file.close();
        return 1;
    }

    std::string line;
    std::string buffer;
    while (true)
    {
        if (!std::getline(input_file, line))
        {
            output_file.put('\0');
            output_file << update_line(buffer, s1, s2);
            break;
        }
        buffer.append(line);
        if (!input_file.eof())
            buffer.append("\n");
    }

    input_file.close();
    output_file.close();
    return 0;
}

int main(int argc, char **argv)
{
    std::string filename;
    std::string s1;
    std::string s2;

    if (argc != 4)
    {
        std::cout << "Usage: ./replace <filename> <s1> <s2>" << std::endl;
        return 1;
    }
    filename = argv[1];
    s1 = argv[2];
    s2 = argv[3];
    if (s1.empty())
    {
        std::cout << "Error: s1 is empty." << std::endl;
        return 1;
    }
    return openning(filename, s1, s2);
}
