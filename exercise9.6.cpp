#include <iostream>
int main()
{
int number;
std:: string result;
std:: cout << "Ввод: ";
std:: cin >> number;
while(number<1 || number > 3999)
{
    std:: cout << "Некорректный ввод" << '\n';


std:: cout << "Ввод: ";
std:: cin >> number;
}
while(number)
{
if(number>=1000)
{
    number-=1000;
    result+='M';
}
else if(number>=900)
{
    number-=900;
    result+="CM";
}
else if(number>=500)
{
    number-=500;
    result+='D';
}
else if(number>=400)
{
    number-=400;
    result+="CD";
}
else if(number>=100)
{
    number-= 100;
   result+='C';
}
else if(number>=90)
{
    number-=90;
    result+="XC";
}
else if(number>=50)
{
    number-=50;
    result+='L';
}
else if(number>=40)
{
    number-=40;
    result+="XL";
}
else if(number>=10)
{
    number-=10;
    result+='X';
}
else if(number==9)
{
    number-=9;
    result+="IX";
}
else if(number>=5)
{
    number-=5;
    result+='V';
}
else if(number==4)
{
    number-=4;
    result+="IV";
}
else
{
for(int i = 0; i<number;i++)
{
    result+='I';
}
number=0;
}

}

std:: cout << "Результат: " << result;













}