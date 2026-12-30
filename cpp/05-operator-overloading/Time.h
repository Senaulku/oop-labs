#ifndef TIME_H
#define TIME_H

#include <iostream>
#include <iomanip>

using namespace std;

class Time {
private:
    int hour;
    int minute;

    void normalize() {
        if (minute>= 60) {
            hour+= minute/ 60;
            minute%= 60;
        }

        while (minute < 0) {
            minute += 60;
            hour--;
        }

        hour %= 24;

        if (hour < 0) {
            hour += 24;
        }
    }

public:
    Time(int h = 0, int m = 0) {
        hour = h;
        minute = m;
        normalize();
    }

    Time operator+(int m) const {
        Time temp = *this;
        temp.minute += m;
        temp.normalize();
        return temp;
    }

    friend Time operator+(int m, const Time& t) {
        return t + m;
    }

    Time& operator++() {
        minute++;
        normalize();
        return *this;
    }

    friend ostream& operator<<(ostream& os, const Time& t) {
        os << setfill('0') << setw(2) << t.hour << ":" 
           << setfill('0') << setw(2) << t.minute;
        return os;
    }

    int operator-(const Time& other) const {
        int t1 = (hour * 60) + minute;
        int t2 = (other.hour * 60) + other.minute;
        return t1 - t2;
    }

    bool operator<(const Time& other) const {
        if (hour < other.hour) return true;
        if (hour == other.hour && minute < other.minute) return true;
        
        return false;
    }

    bool operator==(const Time& other) const {
        return (hour == other.hour) && (minute == other.minute);
    }

};

#endif
