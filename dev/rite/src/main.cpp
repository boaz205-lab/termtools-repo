#include <filesystem>
#include <fstream>
#include <iostream>
#include <string>

int main(int argc, char* argv[])
{
    if (argc > 2)
    {
        std::cerr << "Usage: " << argv[0] << " [filename]\n";
        return 1;
    }

    std::string filename = argc == 2 ? argv[1] : "";
    std::string text;

    // If a filename was supplied and exists, load its contents.
    if (!filename.empty() && std::filesystem::exists(filename))
    {
        std::ifstream file(filename);
        if (!file)
        {
            std::cerr << "Could not open file: " << filename << '\n';
            return 1;
        }

        text.assign(std::istreambuf_iterator<char>(file),
                    std::istreambuf_iterator<char>());

        std::cout << "Opened: " << filename << "\n";
        std::cout << "Current contents:\n" << text;
        if (!text.empty() && text.back() != '\n')
        {
            std::cout << '\n';
        }
    }


    while (true)
    {
        std::string line;
        std::cout << "> ";

        if (!std::getline(std::cin, line))
        {
            break;
        }

        if (line == "exit")
        {
            std::string answer;

            while (true)
            {
                std::cout << "Save changes? (y/n): ";
                if (!std::getline(std::cin, answer))
                {
                    return 0;
                }

                if (answer == "y" || answer == "Y")
                {
                    if (filename.empty())
                    {
                        std::cout << "Enter file name: ";
                        if (!std::getline(std::cin, filename) || filename.empty())
                        {
                            std::cerr << "No filename provided; exiting without saving.\n";
                            return 1;
                        }
                    }

                    std::ofstream file(filename);
                    if (!file)
                    {
                        std::cerr << "Error saving file: " << filename << '\n';
                        return 1;
                    }

                    file << text;
                    if (!file)
                    {
                        std::cerr << "Error writing file: " << filename << '\n';
                        return 1;
                    }

                    std::cout << "Saved as " << filename << '\n';
                    return 0;
                }

                if (answer == "n" || answer == "N")
                {
                    return 0;
                }

                std::cout << "Please enter y or n.\n";
            }
        }
        else if (line == ":show")
        {
            std::cout << text;
            if (!text.empty() && text.back() != '\n')
            {
                std::cout << '\n';
            }
        }
        else
        {
            text += line;
            text += '\n';
        }
    }

    return 0;
}
