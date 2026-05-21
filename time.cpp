#include "time.h"
#include <iostream>
#include <string>

using namespace std;  

Time::Time() : hours_(0), minutes_(0), seconds_(0){}

Time::Time(int hours, int minutes, int seconds) : hours_(hours), minutes_(minutes), seconds_(seconds){
    if (seconds_ < 0|| seconds_ >= 60) {
        seconds_ = 0;
    }
    if (minutes_ < 0|| minutes_ >= 60) {
        minutes_ = 0;
    }
    if (hours_ < 0|| hours_ >= 24) {
        hours_ = 0;
    }
}


int Time::GetHours() const {
    return hours_;
}

int Time::GetMinutes() const{
    return minutes_;
}
int Time::GetSeconds() const{
    return seconds_;
}

int Time::TotalSeconds() const{
    return hours_ * 3600 + minutes_ * 60 + seconds_;
    
}

ostream& operator<<(ostream& os , const Time& time){
    os << "Time: " << time.hours_ << " hours, " << time.minutes_ << " minutes, " << time.seconds_ << " seconds.";
    return os;
}
int main() {
  Time t1;                    // Default: 0:0:0
  Time t2(14, 30, 45);        // 14:30:45 (2:30:45 PM)
  Time t3(-5, 100, 30);       // Invalid! Should fix to 0:100:30
  
  cout << t2.GetHours() << ":" 
       << t2.GetMinutes() << ":" 
       << t2.GetSeconds() << endl;
  // Output: 14:30:45
  
  cout << t2.TotalSeconds() << endl;
  // Output: 52245  (14×3600 + 30×60 + 45)
  
  return 0;
}
