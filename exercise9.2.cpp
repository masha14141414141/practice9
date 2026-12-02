#include <iostream>
#include <string>


int main()
{
   std:: string number;
    std:: cin >> number;

    bool dot = false;
    bool digit = false;
    bool valid = true;

    for (int i = 0; i < number.length(); i++)
    {
        if (number[i] >= '0' && number[i] <= '9')
        {
            digit = true;
        }
        else if (number[i] == '.' && !dot)
        {
            dot = true;
        }
        else if (number[i] == '-' && i == 0)
        {
            
        }
        else
        {
            valid = false;
            break;
        }
    }

    std::cout << (valid && digit ? "Yes" : "No");

    return 0;
}