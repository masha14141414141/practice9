#include <iostream>
#include <string>
int main()
{
  std::  string text;
std:: cout << "Введите строку: ";
std::getline(std::cin, text);
int count =0;
for(int i = 0; i<text.length();i++)
{


    if(text[i]!=' ' && (i==0 || text[i-1]==' '))
    {
        count++;
    }
}
std:: cout << "Ответ: " << count;










}












