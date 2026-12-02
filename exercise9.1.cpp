#include <iostream>
#include <string>
int main()
{
  int  result1;
  int result2;
while (true)
{
    std:: cout << "Введите время отправления (HH:MM):  ";
std:: string time1;
std:: cin >> time1;
if(time1.length() != 5 || time1[2]!=':' || time1[0] < '0'
  || time1[0] > '9' || time1[1] < '0'
  || time1[1] > '9' || time1[3] < '0'
  || time1[3] > '9' || time1[4] < '0'
  || time1[4] > '9')
  {
    std:: cout << "Ошибка формата";
    return 0;
  }
  else
  {
int hours = 10*(time1[0] - '0') + (time1[1]-'0');
int minutes = 10*(time1[3] - '0') + (time1[4]-'0');

if(hours>23 || minutes>59)
{
    std:: cout << "Ошибка формата" << '\n';
    return 0;
}
else
{
     result1 = 60*hours+ minutes;
}
  }
std:: cout << "Введите время прибытия (HH:MM):  " ;
std:: string time2;
std:: cin >> time2;
if(time2.length() != 5 || time2[2]!=':' || time2[0] < '0'
  || time2[0] > '9' || time2[1] < '0'
  || time2[1] > '9' || time2[3] < '0'
  || time2[3] > '9' || time2[4] < '0'
  || time2[4] > '9')
  {
    std:: cout << "Ошибка формата" << '\n';
    return 0;
  }
  else
  {
int hours = 10*(time2[0] - '0') + (time2[1]-'0');
int minutes = 10*(time2[3] - '0') + (time2[4]-'0');

if(hours>23 || minutes>59)
{
    std:: cout << "Ошибка формата";
    return 0;
}
else
{
     result2 = 60*hours+ minutes;
}
  }

if(result1<result2)
{
int result = result2-result1;
int hours = result/60;
int minutes = result % 60;
std:: cout << "Поездка составила " << hours << " ч. " << minutes << " мин." << '\n';

}

if(result1>=result2)
{
int day = 1440;
int resultTrip = result1-result2;
int resultTime = day - resultTrip;
int hours = resultTime/60;
int minutes = resultTime % 60;
std:: cout << "Поездка составила " << hours << " ч. " << minutes << " мин." << '\n';
}

}











}