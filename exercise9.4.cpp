#include <iostream>
#include <string>
int main()
{
int bulls=0;
int cows=0;
std::string number1;
std:: string number2;
std:: cout << "Введите задуманное число: ";
std:: cin >> number1;
std:: cout << "Введите второе число: ";
std:: cin >> number2;

while(true)
{
bool correct = (number1.length()==4 && number2.length()==4);
if(correct)
{
for(int i=0;i<4;i++)
{
if(number1[i]<'0' || number1[i]>'9'|| number2[i]<'0'|| number2[i]>'9' )
{
    correct = false;
    break;
}
}
}
if(correct)
{
    break;
}
std::cout << "Некорректный ввод.\n";
std:: cout << "Введите задуманное число: ";
std:: cin >> number1;
std:: cout << "Введите второе число: ";
std:: cin >> number2;
}

for(int i=0; i<4;i++)
{
if(number1[i]==number2[i])
{
    bulls++;
    number1[i]='x';
    number2[i]='y';
}
for(int j=0; j<4;j++)
{
if(i!=j && number1[i]==number2[j])
{
    cows++;
    number2[j]='y';
    break;
}
}
}
std:: cout << "Быков: " << bulls << ", коров: " << cows;
}
