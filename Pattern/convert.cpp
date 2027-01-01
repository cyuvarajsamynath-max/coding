#include <iostream>
#include <filesystem>
using namespace std;
namespace fs = std::filesystem;

int main() {
    fs::path from = "D:/pattern/recursion_n_to_1.cpp";
    fs::path to   = "D:/recursion/recursion_n_to_1.cpp";

    try {
        if (!fs::exists(from)) {
            cout << "Source file not found";
        } else if (fs::exists(to)) {
            cout << "File already exists in destination";
        } else {
            fs::create_directories(to.parent_path());
            fs::copy_file(from, to);
            fs::remove(from);   // runs only if the copy succeeded
            cout << "Moved successfully";
        }
    } catch (const fs::filesystem_error& e) {
        cout << e.what();
    }
}
