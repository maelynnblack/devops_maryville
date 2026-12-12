
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main()
{
    // Automatically open catalog.xml
    ifstream file("catalog.xml");

    if (!file)
    {
        cout << "Could not open catalog.xml." << endl;
        return 1;
    }

    string line;

    // Read the XML file one line at a time
    while (getline(file, line))
    {
        // Look for the title tags
        size_t start = line.find("<title>");
        size_t end = line.find("</title>");

        if (start != string::npos && end != string::npos)
        {
            // Extract and display the book title
            string title = line.substr(start + 7, end - (start + 7));
            cout << title << endl;
        }
    }

    file.close();
    cout << "\nPress Enter to exit...";
    cin.get();

    return 0;
}
