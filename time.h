#ifndef TIME_H_
#define TIME_H_
#include <iostream>

using namespace std;

class Time{
    public:

    Time();
    Time(int hours, int minutes, int seconds);

    int GetHours() const;
    int GetMinutes() const;
    int GetSeconds() const;

    int TotalSeconds() const;

    friend ostream& operator<<(ostream& os , const Time& time);


    private:
    int hours_;
    int minutes_;
    int seconds_;


};
#endif