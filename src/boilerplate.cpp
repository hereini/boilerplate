#include <filesystem>
#include <iostream>
#include <fstream>
#include "strings.hpp"

void write_to(const std::string& output, const std::string& boilerplate)
{
    std::ofstream file(output);

    if (!file.is_open())
    {
        std::cerr << "Error: Could not create " << output << std::endl;
        exit(1);
    }

    file << boilerplate;
    file.close();
}

void make_directory(const std::string& dir)
{
    std::filesystem::create_directories(dir);
}

void run(const std::string& command)
{
    std::system(command.c_str());
}

void cpp()
{
    run("git init");

    make_directory("src");
    make_directory("hidden");
    make_directory("build/release");
    make_directory("build/debug");
    make_directory("docs");

    write_to("CMakeLists.txt",           CPP::CMakeLists);
    write_to(".gitignore",               CPP::gitignore);
    write_to(".clangd",                  CPP::clangd);
    write_to("src/main.cpp",             CPP::main);
    write_to("hidden/build_commands.md", CPP::build_commands);
    write_to(".git/info/exclude",        CPP::exclude);
    write_to("LICENSE",                  CPP::LICENSE);
    write_to("README.md",                CPP::README);
}

int main(int argc, char* argv[])
{
    if (argc != 2)
    {
        std::cout << "Args:\n";
        std::cout << "cpp\n";
    }

    else
    {
        if (std::string(argv[1]) == "cpp") cpp();

        else std::cout << "Unknown argument.\n";
    }
}