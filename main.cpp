#include <iostream>
#include <string>
using namespace std;

/* #region function prototype */
void print_prompt();
/* #endregion */

int main(int argc, char *argv[])
{
    string input_buffer;
    while (true)
    {
        print_prompt();
        std::getline(std::cin, input_buffer); // endline will not added

        if (".exit" == input_buffer)
        {
            break;
        }
    }
    return 0;
}

void print_prompt()
{
    cout << "db > ";
}